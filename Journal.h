#ifndef JOURNAL_H
#define JOURNAL_H

#include "Student.h"

class JOURNAL
{
private:
    STUDENT* spisok;  // динамический массив студентов
    int kolichestvo;    // текущее количество

public:
    JOURNAL();
    ~JOURNAL();

    void Add();       // добавить студента
    void ShowAll();     // показать всех
    void Sort();            // сортировка
    void Filter();               // показать студентов с оценками 4 и 5
    void DeleteIndex();             // удалить по индексу
    void Clear();                       // очистить журнал
};

#endif

