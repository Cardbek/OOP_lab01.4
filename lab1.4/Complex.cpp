#include "Complex.h"
#include <iostream>
#include <cmath>
#include <sstream>

Complex::Complex() {
    real = 0.0;
    imag = 0.0;
}

Complex::Complex(double r, double i) {
    Init(r, i);
}

double Complex::getReal() const { return real; }
double Complex::getImag() const { return imag; }

bool Complex::setReal(double r) {
    if (std::isnan(r) || std::isinf(r)) {
        std::cerr << "Помилка: Некоректне дійсне значення!" << std::endl;
        return false;
    }
    real = r;
    return true;
}

bool Complex::setImag(double i) {
    if (std::isnan(i) || std::isinf(i)) {
        std::cerr << "Помилка: Некоректне уявне значення!" << std::endl;
        return false;
    }
    imag = i;
    return true;
}

void Complex::Init(double r, double i) {
    if (!setReal(r)) real = 0.0;
    if (!setImag(i)) imag = 0.0;
}

void Complex::Read() {
    double r, i;
    std::cout << "Введіть дійсну частину: ";
    std::cin >> r;
    while (!setReal(r)) {
        std::cout << "Спробуйте ще раз. Введіть дійсну частину: ";
        std::cin >> r;
    }

    std::cout << "Введіть уявну частину: ";
    std::cin >> i;
    while (!setImag(i)) {
        std::cout << "Спробуйте ще раз. Введіть уявну частину: ";
        std::cin >> i;
    }
}

void Complex::Display() const {
    std::cout << toString() << std::endl;
}

std::string Complex::toString() const {
    std::ostringstream oss;
    oss << real;
    if (imag >= 0) {
        oss << " + " << imag << "i";
    }
    else {
        oss << " - " << -imag << "i";
    }
    return oss.str();
}

// Операція додавання комплексних чисел
Complex Complex::Add(const Complex& other) const {
    Complex result;
    result.Init(this->real + other.real, this->imag + other.imag);
    return result;
}

// Операція віднімання комплексних чисел
Complex Complex::Sub(const Complex& other) const {
    Complex result;
    result.Init(this->real - other.real, this->imag - other.imag);
    return result;
}

// Операція множення комплексних чисел
Complex Complex::Mul(const Complex& other) const {
    Complex result;
    double newReal = (this->real * other.real) - (this->imag * other.imag);
    double newImag = (this->real * other.imag) + (this->imag * other.real);
    result.Init(newReal, newImag);
    return result;
}