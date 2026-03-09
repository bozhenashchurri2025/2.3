#pragma once
#include <iostream>
#include <string>

using namespace std;

class Complex
{
private:
    double x; // дійсна частина
    double y; // уявна частина

public:
    // Геттери
    double GetX() const { return x; }
    double GetY() const { return y; }
    
    // Сеттери (з умовною перевіркою коректності, хоча для комплексних підходять будь-які дійсні числа)
    void SetX(double value);
    void SetY(double value);

    void Init(double x_val, double y_val);
    void Read();
    void Display() const;
    string toString() const;

    // Конструктори
    Complex();
    Complex(double x_val, double y_val);
    Complex(const Complex& other);

    // Перевантаження унарних операцій (як методи класу)
    Complex& operator=(const Complex& other);
    operator string() const;
    
    Complex& operator++();    // Префіксний (змінює x)
    Complex& operator--();    // Префіксний (змінює x)
    Complex operator++(int);  // Постфіксний (змінює y)
    Complex operator--(int);  // Постфіксний (змінює y)

    // Перевантаження бінарних операцій (дружні функції згідно з таблицею)
    friend Complex operator+(const Complex& c1, const Complex& c2);
    friend Complex operator*(const Complex& c1, const Complex& c2);
    friend bool operator==(const Complex& c1, const Complex& c2);

    friend ostream& operator<<(ostream& out, const Complex& c);
    friend istream& operator>>(istream& in, Complex& c);
};