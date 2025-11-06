#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

// класс STUDENT — хранит данные об одном студенте
class STUDENT
{
private:
    string fio;        // фамилия и инициалы
    string gruppa;      // номер группы
    int* ocenki;            // динамический массив оценок
    int kolichestvo;            // количество оценок

public:
    STUDENT();                      // конструктор по умолчанию
    STUDENT(const STUDENT&);           // конструктор копирования
    STUDENT& operator=(const STUDENT&);    // оператор присваивания
    ~STUDENT();                                 // деструктор

    void Set();                   // ввод данных с подсказками
    void Get() const;               // вывод данных
    double Srednee() const;             // средний балл
    bool Tolko4i5() const;                   // проверка — только 4 и 5

    // геттеры
    string GetFio() const;
    string GetGruppa() const;

    // перегрузка потоков
    friend istream& operator>>(istream&, STUDENT&);
    friend ostream& operator<<(ostream&, const STUDENT&);
};

#endif

