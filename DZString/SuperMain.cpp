#include <iostream>
#include <string>
#include <Windows.h>

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::string Text;
    std::cout << "Введите предложение: ";
    std::getline(std::cin, Text);

    if (Text.empty())
    {
        std::cout << "Ошибка: строка пустая!\n";
        return 0;
    }

    bool NewWord = true;
    for (int I = 0; I < Text.length(); I++)
    {
        if (Text[I] == ' ')
        {
            NewWord = true;
        }
        else
        {
            if (NewWord)
            {
                if (Text[I] >= 'a' && Text[I] <= 'z')
                {
                    Text[I] = Text[I] - 32;
                }
                NewWord = false;
            }
            else
            {
                if (Text[I] >= 'A' && Text[I] <= 'Z')
                {
                    Text[I] = Text[I] + 32;
                }
            }
        }
    }

    if (Text.back() != '.')
    {
        Text.push_back('.');
    }

    std::cout << "Результат: " << Text << "\n";

    return 0;
}
