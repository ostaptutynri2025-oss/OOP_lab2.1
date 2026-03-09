#pragma once
#include <iostream>
#include <string>
using namespace std;

class Fraction {
private:
    int first;  // чисельник (ціле додатне число)
    int second; // знаменник (ціле додатне число)

public:
    // Конструктори
    Fraction();                                  // без аргументів
    Fraction(int first, int second);             // ініціалізації
    Fraction(const Fraction& other);             // копіювання

    // Методи доступу (гетери та сетери)
    int getFirst() const;
    int getSecond() const;
    void setFirst(int first);
    void setSecond(int second);

    // Метод класу
    int ipart() const;

    // Перевантаження операції приведення типу
    operator string() const;

    // Перевантаження операції присвоєння (метод класу)
    Fraction& operator=(const Fraction& other);

    // Перевантаження унарних операцій інкременту та декременту (методи класу)
    // Префіксні модифікують first
    Fraction& operator++();
    Fraction& operator--();
    // Постфіксні модифікують second
    Fraction operator++(int);
    Fraction operator--(int);

    // Дружні функції для операцій введення/виведення
    friend std::istream& operator>>(std::istream& in, Fraction& f);
    friend std::ostream& operator<<(std::ostream& out, const Fraction& f);
};

// Зовнішня функція
Fraction makeFraction(int first, int second); 