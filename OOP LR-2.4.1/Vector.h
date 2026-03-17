#pragma once
#include <iostream>
#include <string>

using namespace std;

class Vector
{
private:
    int* data;     // динамічний масив елементів
    int size;      // розмір вектора

    void init(int n); // виділення пам'яті та ініціалізація

public:
    // Конструктори 
    Vector();                // конструктор без аргументів
    Vector(int n);           // конструктор ініціалізації
    Vector(const Vector& v); // конструктор копіювання
    ~Vector();               // деструктор

    //  Методи доступу 
    int getSize() const;             // повертає розмір вектора
    int getElement(int index) const; // отримати елемент за індексом
    void setElement(int index, int value); // задати елемент за індексом

    //  Перевантаження операторів 
    Vector& operator=(const Vector& v); // присвоєння
    int& operator[](int index);         // індексація
    Vector& operator++();               // префікс ++
    Vector& operator--();               // префікс --
    Vector operator++(int);             // постфікс ++
    Vector operator--(int);             // постфікс --

    int norm() const;                   // модуль різниці max-min
    operator string() const;            // перетворення у рядок

    //  Дружні функції 
    friend bool operator==(const Vector& a, const Vector& b);
    friend bool operator!=(const Vector& a, const Vector& b);
    friend bool operator<(const Vector& a, const Vector& b);
    friend bool operator<=(const Vector& a, const Vector& b);
    friend bool operator>(const Vector& a, const Vector& b);
    friend bool operator>=(const Vector& a, const Vector& b);

    friend Vector operator*(const Vector& v, int scalar);

    friend istream& operator>>(istream& in, Vector& v);
    friend ostream& operator<<(ostream& out, const Vector& v);
};
