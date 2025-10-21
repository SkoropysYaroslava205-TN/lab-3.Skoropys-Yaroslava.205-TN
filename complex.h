#pragma once
#include <iostream>
using namespace std;

class Complex {
private:
    double a; // дійсна частина
    double b; // уявна частина

public:
    // --- Конструктори ---
    Complex();                   // без параметрів
    Complex(double x, double y);  // з параметрами
    Complex(const Complex& c);    // копіювання

    // --- Методи ---
    void Read();
    void Display();
    Complex Add(Complex M);
    Complex Sub(Complex M);
    Complex Mul(Complex M);
    Complex Div(Complex M);
    bool Equ(Complex M);
    Complex Conj();
};

