#include "Journal.h"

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

void JOURNAL::Add()
{
    cout << "[Add] добавить студента пока не реализовано" << endl;
}

void JOURNAL::ShowAll()
{
    cout << "[ShowAll] пока не реализовано" << endl;
}

void JOURNAL::Sort()
{
    cout << "[Sort] пока не реализовано" << endl;
}

void JOURNAL::Filter()
{
    cout << "[Filter] пока не реализовано" << endl;
}

void JOURNAL::DeleteIndex()
{
    cout << "[DeleteIndex] пока не реализовано" << endl;
}

void JOURNAL::Clear()
{
    cout << "[Clear] пока не реализовано" << endl;
}
