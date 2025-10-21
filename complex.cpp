#include "complex.h"
#include <iostream>
using namespace std;

// --- Конструктори ---
Complex::Complex() {
    a = 0;
    b = 0;
}

Complex::Complex(double x, double y) {
    a = x;
    b = y;
}

Complex::Complex(const Complex& c) {
    a = c.a;
    b = c.b;
}

// --- Ввід / вивід ---
void Complex::Read() {
    cout << "Введіть дійсну частину: ";
    cin >> a;
    cout << "Введіть уявну частину: ";
    cin >> b;
}

void Complex::Display() {
    cout << a;
    if (b >= 0)
        cout << " + " << b << "i" << endl;
    else
        cout << " - " << -b << "i" << endl;
}

// --- Арифметичні операції ---
Complex Complex::Add(Complex M) {
    return Complex(a + M.a, b + M.b);
}

Complex Complex::Sub(Complex M) {
    return Complex(a - M.a, b - M.b);
}

Complex Complex::Mul(Complex M) {
    return Complex(a * M.a - b * M.b, a * M.b + b * M.a);
}

Complex Complex::Div(Complex M) {
    double denom = M.a * M.a + M.b * M.b;
    return Complex((a * M.a + b * M.b) / denom, (b * M.a - a * M.b) / denom);
}

// --- Інші методи ---
bool Complex::Equ(Complex M) {
    return (a == M.a && b == M.b);
}

Complex Complex::Conj() {
    return Complex(a, -b);
}

