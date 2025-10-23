#include <iostream>
#include "Journal.h"
#include "TextTools.h"
#include <locale>

#if defined(_WIN32) || defined(_WIN64)
#define SET_RUSSIAN_LOCALE() setlocale(LC_ALL, "Russian")
#else
#define SET_RUSSIAN_LOCALE() setlocale(LC_ALL, "ru_RU.UTF-8")
#endif

using namespace std;

int main()
{
    SET_RUSSIAN_LOCALE();

    JOURNAL journal;
    TEXTTOOLS tools;
    string choice;

    while (true)
    {
        cout << "\n=== МЕНЮ ЛАБОРАТОРНОЙ №2 ===" << endl;
        cout << "1 - Часть 1: Журнал студентов" << endl;
        cout << "2 - Часть 2: Работа с текстом" << endl;
        cout << "0 - Выход" << endl;
        cout << "Ваш выбор: ";
        getline(cin, choice);

        if (choice == "1")
        {
            cout << "=== ЖУРНАЛ (часть 1) ===" << endl;
            cout << "(пока не реализовано)" << endl;
        }
        else if (choice == "2")
        {
            cout << "=== ТЕКСТ (часть 2) ===" << endl;
            tools.ProcessFile();
        }
        else if (choice == "0")
        {
            cout << "завершение программы..." << endl;
            break;
        }
        else
        {
            cout << "неверный ввод" << endl;
        }
    }

    return 0;
}
