#include <iostream>
#include <Windows.h>
#include <string>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    while (true)
    {
        std::string s;
        std::getline(std::cin, s);

        if (s.empty()) {
            std::cout << "Строка пустая.\n";
            return 0;
        }

        bool newWord = true;
        for (char& c : s) {

            if (c == ' ')
            {
                newWord = true;
            }

            else if (c >= 'a' && c <= 'z')
            {
                if (newWord) c -= 32;
                newWord = false;
            }

            else if (c >= 'A' && c <= 'Z')
            {
                if (!newWord) c += 32;
                newWord = false;
            }

            else if (c >= 'а' && c <= 'я')
            {
                if (newWord) c -= 32;
                newWord = false;
            }
            else if (c >= 'А' && c <= 'Я')
            {
                if (!newWord) c += 32;
                newWord = false;
            }

            else if (c == 'Ё')
            {
                if (!newWord) c = 'ё';
                newWord = false;
            }
            else if (c == 'ё')
            {
                if (newWord) c = 'Ё';
                newWord = false;
            }
        }

        if (s.back() != '.') s += '.';
        std::cout << s << '\n';
    }


    return 0;
}