#include "Student.h"

STUDENT::STUDENT()
{
    cout << "создан STUDENT()" << endl;
    ocenki = nullptr;
    kolichestvo = 0;
}

STUDENT::STUDENT(const STUDENT& drugoi)
{
    fio = drugoi.fio;
    gruppa = drugoi.gruppa;
    kolichestvo = drugoi.kolichestvo;

    if (kolichestvo > 0)
    {
        ocenki = new int[kolichestvo];
        for (int i = 0; i < kolichestvo; i++)
            ocenki[i] = drugoi.ocenki[i];
    }
    else
        ocenki = nullptr;
}

STUDENT& STUDENT::operator=(const STUDENT& drugoi)
{
    if (this != &drugoi)
    {
        delete[] ocenki;

        fio = drugoi.fio;
        gruppa = drugoi.gruppa;
        kolichestvo = drugoi.kolichestvo;

        if (kolichestvo > 0)
        {
            ocenki = new int[kolichestvo];
            for (int i = 0; i < kolichestvo; i++)
                ocenki[i] = drugoi.ocenki[i];
        }
        else
            ocenki = nullptr;
    }
    return *this;
}

STUDENT::~STUDENT()
{
    delete[] ocenki;
    cout << "удалён STUDENT" << endl;
}

void STUDENT::Set()
{
    cout << "вводим данные о студенте" << endl;
    cout << "ФИО: ";
    getline(cin, fio);
    cout << "Группа: ";
    getline(cin, gruppa);

    cout << "Количество оценок: ";
    cin >> kolichestvo;
    cin.ignore();

    ocenki = new int[kolichestvo];
    for (int i = 0; i < kolichestvo; i++)
    {
        cout << "Оценка " << i + 1 << ": ";
        cin >> ocenki[i];
    }
    cin.ignore();
}

void STUDENT::Get() const
{
    cout << fio << " | группа: " << gruppa << " | оценки: ";
    for (int i = 0; i < kolichestvo; i++)
        cout << ocenki[i] << " ";
    cout << "| ср.балл: " << Srednee() << endl;
}

double STUDENT::Srednee() const
{
    if (kolichestvo == 0) return 0.0;
    double sum = 0;
    for (int i = 0; i < kolichestvo; i++)
        sum += ocenki[i];
    return sum / kolichestvo;
}

bool STUDENT::Tolko4i5() const
{
    if (kolichestvo == 0) return false;
    for (int i = 0; i < kolichestvo; i++)
        if (ocenki[i] < 4)
            return false;
    return true;
}

string STUDENT::GetFio() const { return fio; }
string STUDENT::GetGruppa() const { return gruppa; }

istream& operator>>(istream& in, STUDENT& obj)
{
    cout << "ФИО: ";
    getline(in, obj.fio);
    cout << "Группа: ";
    getline(in, obj.gruppa);
    cout << "Количество оценок: ";
    in >> obj.kolichestvo;
    in.ignore();
    obj.ocenki = new int[obj.kolichestvo];
    for (int i = 0; i < obj.kolichestvo; i++)
    {
        cout << "Оценка " << i + 1 << ": ";
        in >> obj.ocenki[i];
    }
    in.ignore();
    return in;
}

ostream& operator<<(ostream& out, const STUDENT& obj)
{
    out << obj.fio << " | гр. " << obj.gruppa
        << " | ср.балл: " << obj.Srednee();
    return out;
}
