#pragma once
#include <string>

// Клас для представлення комплексних чисел
class Complex {
private:
    double real;
    double imag;

public:
    Complex();
    Complex(double r, double i);

    double getReal() const;
    double getImag() const;

    bool setReal(double r);
    bool setImag(double i);

    void Init(double r, double i);
    void Read();
    void Display() const;
    std::string toString() const;

    // Операції додавання, віднімання і множення комплексних чисел
    Complex Add(const Complex& other) const;
    Complex Sub(const Complex& other) const;
    Complex Mul(const Complex& other) const;
};