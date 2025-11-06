#include <iostream>
#include <locale>
#include <string>
#include <windows.h>
#include "Journal.h"
#include "TextTools.h"

using namespace std;

// Настройка консоли для русского языка
void SetupConsoleRussian()
{
    setlocale(LC_ALL, "Russian");   // русская локаль
    SetConsoleOutputCP(1251);       // кодовая страница вывода
    SetConsoleCP(1251);             // кодовая страница ввода
}

int main()
{
    SetupConsoleRussian();

    JOURNAL journal;
    TEXTTOOLS tools;

    string vibor;
    while (true)
    {
        cout << "\n=== МЕНЮ ЛАБОРАТОРНОЙ №2 ===" << endl;
        cout << "1 - Добавить студента (Set)" << endl;
        cout << "2 - Добавить студента (operator>>)" << endl;
        cout << "3 - Показать всех студентов" << endl;
        cout << "4 - Сортировать по среднему баллу" << endl;
        cout << "5 - Показать студентов с оценками 4 и 5" << endl;
        cout << "6 - Удалить по индексу" << endl;
        cout << "7 - Очистить журнал" << endl;
        cout << "8 - Поиск предложений в файле (часть 2)" << endl;
        cout << "0 - Выход" << endl;
        cout << "Ваш выбор: ";
        getline(cin, vibor);

        if (vibor == "1") journal.AddSet();
        else if (vibor == "2") journal.AddOperator();
        else if (vibor == "3") journal.ShowAll();
        else if (vibor == "4") journal.Sort();
        else if (vibor == "5") journal.Filter();
        else if (vibor == "6") journal.DeleteIndex();
        else if (vibor == "7") journal.Clear();
        else if (vibor == "8") tools.ProcessFile();
        else if (vibor == "0")
        {
            cout << "выход из программы..." << endl;
            break;
        }
        else cout << "неверный ввод" << endl;
    }

    return 0;
}
