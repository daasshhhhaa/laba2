#ifndef JOURNAL_H
#define JOURNAL_H

#include "Student.h"

class JOURNAL
{
private:
    STUDENT* spisok;
    int kolichestvo;

public:
    JOURNAL();
    ~JOURNAL();

    void AddSet();       // добавить через Set()
    void AddOperator();     // добавить через >>
    void ShowAll();             // вывести всех
    void Sort();                    // сортировать по среднему баллу
    void Filter();                      // вывести только 4 и 5
    void DeleteIndex();                     // удалить по индексу
    void Clear();                               // очистить журнал
};

#endif
