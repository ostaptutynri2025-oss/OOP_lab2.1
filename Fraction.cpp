#include "Fraction.h"
#include <iostream>
#include <sstream>
#include <cstdlib>

using namespace std;

// Конструктор без аргументів
Fraction::Fraction() : first(1), second(1) {}

// Конструктор ініціалізації
Fraction::Fraction(int first, int second) {
    setFirst(first);
    setSecond(second);
}

// Конструктор копіювання
Fraction::Fraction(const Fraction& other) : first(other.first), second(other.second) {}

// Гетери
int Fraction::getFirst() const { return first; }
int Fraction::getSecond() const { return second; }

// Сетери з контролем аргументів на коректність
void Fraction::setFirst(int first) {
    if (first <= 0) {
        cout << "Помилка: чисельник має бути цілим додатним числом." << endl;
        exit(1);
    }
    this->first = first;
}

void Fraction::setSecond(int second) {
    if (second <= 0) {
        cout << "Помилка: знаменник має бути цілим додатним числом і не дорівнювати нулю." << endl;
        exit(1);
    }
    this->second = second;
}

// Метод виділення цілої частини
int Fraction::ipart() const {
    if (second == 0) { // Перевірка згідно з умовою варіанту
        cout << "Помилка: ділення на нуль!" << endl;
        exit(1);
    }
    return first / second;
}

// Перетворення у літерний рядок
Fraction::operator string() const {
    stringstream ss;
    ss << first << " / " << second;
    return ss.str();
}

// Перевантаження операції присвоєння
Fraction& Fraction::operator=(const Fraction& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

// Префіксний інкремент (++obj) -> модифікує first
Fraction& Fraction::operator++() {
    ++first;
    return *this;
}

// Постфіксний інкремент (obj++) -> модифікує second
Fraction Fraction::operator++(int) {
    Fraction temp(*this);
    ++second;
    return temp;
}

// Префіксний декремент (--obj) -> модифікує first
Fraction& Fraction::operator--() {
    if (first - 1 <= 0) {
        cout << "Помилка при --obj: first не може бути <= 0" << endl;
        exit(1);
    }
    --first;
    return *this;
}

// Постфіксний декремент (obj--) -> модифікує second
Fraction Fraction::operator--(int) {
    Fraction temp(*this);
    if (second - 1 <= 0) {
        cout << "Помилка при obj--: second не може бути <= 0" << endl;
        exit(1);
    }
    --second;
    return temp;
}

// Введення з клавіатури
istream& operator>>(istream& in, Fraction& f) {
    int f_val, s_val;
    cout << "Введіть чисельник (first): ";
    in >> f_val;
    cout << "Введіть знаменник (second): ";
    in >> s_val;
    // Використовуємо сетери для перевірки коректності вводу
    f.setFirst(f_val);
    f.setSecond(s_val);
    return in;
}

// Виведення на екран
ostream& operator<<(ostream& out, const Fraction& f) {
    out << string(f); // Використовується перевантажене перетворення типу
    return out;
}

// Зовнішня функція makeFraction
Fraction makeFraction(int first, int second) {
    if (first <= 0 || second <= 0) {
        cout << "Помилка makeFraction: невірні параметри. Поля мають бути додатними числами." << endl;
        exit(1);
    }
    return Fraction(first, second);
}