#pragma once
#include "Object.h"
#include <string>
#include <iostream>

class LongLong : public Object {
    long high;
    unsigned long low;
public:
    // Конструктори
    LongLong();
    LongLong(long h, unsigned long l);
    LongLong(const std::string& s); // Ініціалізація рядком
    LongLong(const LongLong& other);

    // Методи доступу
    void SetHigh(long h) { high = h; }
    void SetLow(unsigned long l) { low = l; }
    long GetHigh() const { return high; }
    unsigned long GetLow() const { return low; }

    // Операції (Методи класу згідно таблиці)
    LongLong& operator = (const LongLong&);
    LongLong& operator ++();    // префіксний
    LongLong operator ++(int);  // постфіксний
    LongLong& operator --();
    LongLong operator --(int);

    // Приведення типу
    operator std::string() const;

    // Бінарні операції (Дружні функції згідно таблиці)
    friend LongLong operator + (const LongLong&, const LongLong&);
    friend LongLong operator - (const LongLong&, const LongLong&);
    friend bool operator == (const LongLong&, const LongLong&);
    friend bool operator < (const LongLong&, const LongLong&);

    // Введення/Виведення
    friend std::ostream& operator << (std::ostream& out, const LongLong& obj);
    friend std::istream& operator >> (std::istream& in, LongLong& obj);
};

