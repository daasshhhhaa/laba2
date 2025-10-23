#include "Student.h"

STUDENT::STUDENT()
{
    cout << "создан STUDENT()" << endl;
    ocenki = nullptr;
    kolichestvo = 0;
}

STUDENT::STUDENT(const STUDENT& drugoi)
{
    cout << "создан STUDENT(копирование)" << endl;

}

STUDENT::~STUDENT()
{
    cout << "удалён STUDENT" << endl;
    delete[] ocenki;
}

void STUDENT::Set()
{
    cout << "[Set] ввод данных пока не реализован" << endl;
}

void STUDENT::Get() const
{
    cout << "[Get] вывод данных пока не реализован" << endl;
}

double STUDENT::Srednee() const
{
    return 0.0; // заглушка
}

istream& operator>>(istream& in, STUDENT& obj)
{
    cout << "[>>] ввод пока не реализован" << endl;
    return in;
}

ostream& operator<<(ostream& out, const STUDENT& obj)
{
    out << "[<<] вывод пока не реализован" << endl;
    return out;
}

