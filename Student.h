#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>

using namespace std;

// Класс STUDENT — хранит данные об одном студенте
class STUDENT
{
private:
    string fio;       // фамилия и инициалы
    string gruppa;      // номер группы
    int* ocenki;            // динамический массив оценок
    int kolichestvo;            // количество оценок

public:
    STUDENT();                   // конструктор по умолчанию
    STUDENT(const STUDENT&);       // конструктор копирования
    ~STUDENT();                         // деструктор

    void Set();                  // ввод данных
    void Get() const;                // вывод данных
    double Srednee() const;              // средний балл

    // перегрузка операторов (заглушки)
    friend istream& operator>>(istream&, STUDENT&);
    friend ostream& operator<<(ostream&, const STUDENT&);
};

#endif

