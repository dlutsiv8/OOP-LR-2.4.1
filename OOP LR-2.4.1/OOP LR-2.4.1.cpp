#include <iostream>
#include "Vector.h"

using namespace std;

int main()
{
    int n;
    cout << "Enter vector size: ";
    cin >> n;

    Vector v(n);   // створюємо вектор розміром n

    cout << "Enter " << n << " elements: ";
    cin >> v;      // зчитуємо всі елементи через пробіл

    cout << "Vector: " << v << endl;

    // Виводимо норму вектора
    cout << "Norm (|max-min|): " << v.norm() << endl;

    // Приклад префіксного ++
    ++v;
    cout << "After prefix ++: " << v << endl;

    // Приклад постфіксного --
    Vector old = v--;
    cout << "After postfix -- (old vector): " << old << endl;
    cout << "Vector now: " << v << endl;

    // Множення на скаляр
    Vector scaled = v * 2;
    cout << "After multiplying by 2: " << scaled << endl;

    // Порівняння з іншим вектором
    Vector u(n);
    cout << "Enter another vector for comparison: ";
    cin >> u;

    cout << "v == u? " << (v == u ? "Yes" : "No") << endl;
    cout << "v != u? " << (v != u ? "Yes" : "No") << endl;
    cout << "v < u? " << (v < u ? "Yes" : "No") << endl;
    cout << "v <= u? " << (v <= u ? "Yes" : "No") << endl;
    cout << "v > u? " << (v > u ? "Yes" : "No") << endl;
    cout << "v >= u? " << (v >= u ? "Yes" : "No") << endl;

    return 0;
}