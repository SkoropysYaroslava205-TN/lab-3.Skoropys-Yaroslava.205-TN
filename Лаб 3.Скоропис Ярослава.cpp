#include <iostream>
#include "complex.h"
using namespace std;
#include<Windows.h>

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "=== Ініціалізація першого числа ===" << endl;
    Complex a(7, 4);
    a.Display();

    cout << "=== Введення другого числа ===" << endl;
    Complex b;
    b.Read();
    b.Display();

    cout << "=== Результати операцій ===" << endl;
    Complex c;

    c = a.Add(b);
    cout << "Додавання: "; c.Display();

    c = a.Sub(b);
    cout << "Віднімання: "; c.Display();

    c = a.Mul(b);
    cout << "Множення: "; c.Display();

    c = a.Div(b);
    cout << "Ділення: "; c.Display();

    cout << "Спряжене до першого: ";
    a.Conj().Display();

    cout << "Порівняння (a == b): ";
    if (a.Equ(b)) cout << "Рівні" << endl;
    else cout << "Не рівні" << endl;

    system("pause");
    system("ping google.com");
    
}

