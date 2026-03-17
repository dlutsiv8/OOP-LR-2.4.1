#include "Vector.h"
#include <sstream>
#include <algorithm>
#include <stdexcept>

// Виділення пам'яті 
void Vector::init(int n)
{
    if (n <= 0) n = 1;
    size = n;
    data = new int[size];
    for (int i = 0; i < size; i++)
    {
        data[i] = 0;
    }
}

// Конструктори / Деструктор 
Vector::Vector()
{
    init(1); // стандартний вектор розміром 1
}

Vector::Vector(int n)
{
    init(n); // ініціалізація з розміром n
}

Vector::Vector(const Vector& v)
{
    init(v.size);
    for (int i = 0; i < size; i++)
    {
        data[i] = v.data[i]; // копіювання елементів
    }
}

Vector::~Vector()
{
    delete[] data; // очищення динамічної пам'яті
}

//  Методи доступу 
int Vector::getSize() const
{
    return size;
}

int Vector::getElement(int index) const
{
    if (index < 0 || index >= size)
        throw out_of_range("Index error");
    return data[index];
}

void Vector::setElement(int index, int value)
{
    if (index < 0 || index >= size)
        throw out_of_range("Index error");
    data[index] = value;
}

//  Присвоєння 
Vector& Vector::operator=(const Vector& v)
{
    if (this != &v)
    {
        delete[] data;
        init(v.size);
        for (int i = 0; i < size; i++)
        {
            data[i] = v.data[i];
        }
    }
    return *this;
}

//  Індексування
int& Vector::operator[](int index)
{
    if (index < 0 || index >= size)
        throw out_of_range("Index error");
    return data[index];
}

//  Унарні оператори 
// Префікс ++
Vector& Vector::operator++()
{
    for (int i = 0; i < size; i++)
        data[i]++;
    return *this;
}

// Префікс --
Vector& Vector::operator--()
{
    for (int i = 0; i < size; i++)
        data[i]--;
    return *this;
}

// Постфікс ++
Vector Vector::operator++(int)
{
    Vector temp(*this);
    for (int i = 0; i < size; i++)
        data[i]++;
    return temp;
}

// Постфікс --
Vector Vector::operator--(int)
{
    Vector temp(*this);
    for (int i = 0; i < size; i++)
        data[i]--;
    return temp;
}

//  Норма 
int Vector::norm() const
{
    int mx = data[0];
    int mn = data[0];
    for (int i = 1; i < size; i++)
    {
        if (data[i] > mx) mx = data[i];
        if (data[i] < mn) mn = data[i];
    }
    return abs(mx - mn);
}

//  Перетворення у рядок 
Vector::operator string() const
{
    stringstream ss;
    ss << "[";
    for (int i = 0; i < size; i++)
    {
        ss << data[i];
        if (i != size - 1)
            ss << ", ";
    }
    ss << "]";
    return ss.str();
}

//  Дружні функції 
bool operator==(const Vector& a, const Vector& b)
{
    return a.norm() == b.norm();
}
bool operator!=(const Vector& a, const Vector& b)
{
    return !(a == b);
}
bool operator<(const Vector& a, const Vector& b) 
{
    return a.norm() < b.norm();
}
bool operator<=(const Vector& a, const Vector& b)
{
    return a < b || a == b;
}
bool operator>(const Vector& a, const Vector& b) 
{
    return b < a; 
}
bool operator>=(const Vector& a, const Vector& b)
{
    return b <= a;
}

// Множення на скаляр
Vector operator*(const Vector& v, int scalar)
{
    Vector result(v.size);
    for (int i = 0; i < v.size; i++)
        result.data[i] = v.data[i] * scalar;
    return result;
}

// Ввід / Вивід
istream& operator>>(istream& in, Vector& v)
{
    for (int i = 0; i < v.size; i++)
    {
        cout << "Element " << i << ": ";
        in >> v.data[i];
    }
    return in;
}

ostream& operator<<(ostream& out, const Vector& v)
{
    out << string(v);
    return out;
}
