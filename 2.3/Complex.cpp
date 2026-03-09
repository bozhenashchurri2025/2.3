#include "Complex.h"
#include <iostream>
#include <sstream>

using namespace std;

// --- Сеттери ---
void Complex::SetX(double value) {
    x = value; // Для комплексного числа x може бути будь-яким
}

void Complex::SetY(double value) {
    y = value; // Для комплексного числа y може бути будь-яким
}

// --- Обов'язкові методи ---
void Complex::Init(double x_val, double y_val) {
    SetX(x_val);
    SetY(y_val);
}

void Complex::Read() {
    double x_val, y_val;
    cout << "Введіть x (дійсна частина): "; cin >> x_val;
    cout << "Введіть y (уявна частина): "; cin >> y_val;
    Init(x_val, y_val);
}

void Complex::Display() const {
    cout << toString() << endl;
}

string Complex::toString() const {
    stringstream sout;
    // Формат виводу: (x, y)
    sout << "(" << x << ", " << y << ")";
    return sout.str();
}

// --- Конструктори ---
Complex::Complex() : x(0.0), y(0.0) {}

Complex::Complex(double x_val, double y_val) {
    Init(x_val, y_val);
}

Complex::Complex(const Complex& other) {
    *this = other;
}

// --- Перевантаження унарних операцій (методи класу) ---
Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        x = other.x;
        y = other.y;
    }
    return *this;
}

Complex::operator string() const {
    return toString();
}

// Префіксні інкремент/декремент (змінюємо x)
Complex& Complex::operator++() {
    ++x;
    return *this;
}

Complex& Complex::operator--() {
    --x;
    return *this;
}

// Постфіксні інкремент/декремент (змінюємо y)
Complex Complex::operator++(int) {
    Complex tmp = *this;
    y++;
    return tmp;
}

Complex Complex::operator--(int) {
    Complex tmp = *this;
    y--;
    return tmp;
}

// --- Перевантаження бінарних операцій (дружні функції) ---

// Додавання: (x1, y1) + (x2, y2) = (x1 + x2, y1 + y2)
Complex operator+(const Complex& c1, const Complex& c2) {
    return Complex(c1.x + c2.x, c1.y + c2.y);
}

// Множення: (x1, y1) * (x2, y2) = (x1*x2 - y1*y2, x1*y2 + x2*y1)
Complex operator*(const Complex& c1, const Complex& c2) {
    return Complex(c1.x * c2.x - c1.y * c2.y, c1.x * c2.y + c2.x * c1.y);
}

// Порівняння
bool operator==(const Complex& c1, const Complex& c2) {
    return (c1.x == c2.x) && (c1.y == c2.y);
}

// Вивід
ostream& operator<<(ostream& out, const Complex& c) {
    out << string(c);
    return out;
}

// Ввід
istream& operator>>(istream& in, Complex& c) {
    double x_val, y_val;
    cout << "  x = "; in >> x_val;
    cout << "  y = "; in >> y_val;
    c.SetX(x_val);
    c.SetY(y_val);
    return in;
}