#include "Complex.h"
#include <iostream>

using namespace std;

#pragma pack(push, 1)
struct ComplexPacked {
    double x;
    double y;
};
#pragma pack(pop)

int main()
{
    // Демонстрація розміру класу
    cout << "=== РОЗМІР КЛАСУ ===" << endl;
    cout << "Розмір Complex без #pragma pack(1): " << sizeof(Complex) << " байт" << endl;
    cout << "Розмір зі структурою #pragma pack(1): " << sizeof(ComplexPacked) << " байт" << endl;
    cout << "--------------------" << endl << endl;

    Complex c1;                 // Конструктор за замовчуванням
    Complex c2(3.0, 4.0);       // Конструктор ініціалізації
    Complex c3 = c2;            // Конструктор копіювання

    cout << "=== ІНІЦІАЛІЗАЦІЯ ===" << endl;
    cout << "c1 (за замовчуванням): " << c1 << endl;
    cout << "c2 (з параметрами): " << c2 << endl;
    cout << "c3 (копія c2): " << c3 << endl << endl;

    // 2. Ввід/Вивід та використання Init/Read/Display
    cout << "=== ВВІД / ВИВІД ===" << endl;
    cout << "Введіть значення для c1:" << endl;
    cin >> c1; // Використання перевантаженого >>
    
    cout << "Вивід c1 через метод Display(): ";
    c1.Display();
    cout << endl;

    // 3. Арифметика та порівняння (за варіантом 26)
    cout << "=== БІНАРНІ ОПЕРАЦІЇ ===" << endl;
    cout << "c1 = " << c1 << ", c2 = " << c2 << endl;
    cout << "Додавання (c1 + c2): " << (c1 + c2) << endl;
    cout << "Множення (c1 * c2): " << (c1 * c2) << endl;
    cout << "Порівняння (c1 == c2): " << (c1 == c2 ? "Так" : "Ні") << endl << endl;

    // 4. Інкременти та декременти
    cout << "=== УНАРНІ ОПЕРАЦІЇ ===" << endl;
    Complex c4(5.0, 5.0);
    cout << "Початкове c4 = " << c4 << endl;
    cout << "++c4 (префіксний, змінює x): " << ++c4 << endl;
    cout << "--c4 (префіксний, змінює x): " << --c4 << endl;
    
    Complex tmp = c4++;
    cout << "c4++ (постфіксний, змінює y). Результат виразу: " << tmp << ", нове c4: " << c4 << endl;
    
    tmp = c4--;
    cout << "c4-- (постфіксний, змінює y). Результат виразу: " << tmp << ", нове c4: " << c4 << endl << endl;

    // 5. Демонстрація масиву об'єктів
    cout << "=== МАСИВ ОБ'ЄКТІВ ===" << endl;
    Complex arr[3] = { Complex(1, 1), Complex(2, 2), Complex(3, 3) };
    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    return 0;
}