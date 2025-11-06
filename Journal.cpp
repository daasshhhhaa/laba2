#include "Journal.h"
#include <iomanip>

JOURNAL::JOURNAL()
{
    cout << "создан JOURNAL()" << endl;
    spisok = nullptr;
    kolichestvo = 0;
}

JOURNAL::~JOURNAL()
{
    cout << "удалён JOURNAL" << endl;
    delete[] spisok;
}

void JOURNAL::AddSet()
{
    cout << "\n---- добавление студента (Set) ----" << endl;
    STUDENT nov;
    nov.Set();

    STUDENT* temp = new STUDENT[kolichestvo + 1];
    for (int i = 0; i < kolichestvo; i++)
        temp[i] = spisok[i];
    temp[kolichestvo] = nov;

    delete[] spisok;
    spisok = temp;
    kolichestvo++;

    cout << "добавлен студент (Set)" << endl;
}

void JOURNAL::AddOperator()
{
    cout << "\n---- добавление студента (>>) ----" << endl;
    STUDENT nov;
    cin >> nov;

    STUDENT* temp = new STUDENT[kolichestvo + 1];
    for (int i = 0; i < kolichestvo; i++)
        temp[i] = spisok[i];
    temp[kolichestvo] = nov;

    delete[] spisok;
    spisok = temp;
    kolichestvo++;

    cout << "добавлен студент (operator>>)" << endl;
}

void JOURNAL::ShowAll()
{
    if (kolichestvo == 0)
    {
        cout << "журнал пуст" << endl;
        return;
    }

    cout << "\n--- список студентов ---" << endl;
    for (int i = 0; i < kolichestvo; i++)
    {
        cout << "№ " << setw(2) << i << ": ";
        spisok[i].Get();
    }
}

void JOURNAL::Sort()
{
    if (kolichestvo < 2)
    {
        cout << "мало данных для сортировки" << endl;
        return;
    }

    for (int i = 0; i < kolichestvo - 1; i++)
        for (int j = 0; j < kolichestvo - i - 1; j++)
            if (spisok[j].Srednee() > spisok[j + 1].Srednee())
            {
                STUDENT tmp = spisok[j];
                spisok[j] = spisok[j + 1];
                spisok[j + 1] = tmp;
            }

    cout << "отсортировано по возрастанию среднего балла" << endl;
}

void JOURNAL::Filter()
{
    bool nayden = false;
    for (int i = 0; i < kolichestvo; i++)
    {
        if (spisok[i].Tolko4i5())
        {
            cout << spisok[i].GetFio() << " — группа " << spisok[i].GetGruppa() << endl;
            nayden = true;
        }
    }
    if (!nayden)
        cout << "нет студентов с оценками только 4 и 5" << endl;
}

void JOURNAL::DeleteIndex()
{
    if (kolichestvo == 0)
    {
        cout << "журнал пуст" << endl;
        return;
    }

    int idx;
    cout << "номер студента для удаления: ";
    cin >> idx;
    cin.ignore();

    if (idx < 0 || idx >= kolichestvo)
    {
        cout << "ошибка: нет такого индекса" << endl;
        return;
    }

    STUDENT* temp = new STUDENT[kolichestvo - 1];
    int k = 0;
    for (int i = 0; i < kolichestvo; i++)
        if (i != idx)
            temp[k++] = spisok[i];

    delete[] spisok;
    spisok = temp;
    kolichestvo--;

    cout << "удалено" << endl;
}

void JOURNAL::Clear()
{
    delete[] spisok;
    spisok = nullptr;
    kolichestvo = 0;
    cout << "журнал очищен" << endl;
}
