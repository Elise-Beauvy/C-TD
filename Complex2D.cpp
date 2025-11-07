#include <iostream>
#include "Complex2D.h"

// exo 2

Complex2D::Complex2D(double realbis, double imagbis) : real(realbis), imag(imagbis) {}
Complex2D::Complex2D() : real(0), imag(0) {}

Complex2D::Complex2D(double realAndImag[2]) : real(realAndImag[0]), imag(realAndImag[1]) {}
Complex2D::Complex2D(const Complex2D& other) : real(other.real), imag(other.imag) {}

Complex2D Complex2D::operator+(const Complex2D& other) const {
    return Complex2D(real + other.real, imag + other.imag);
}
Complex2D Complex2D::operator-(const Complex2D& other) const {
    return Complex2D(real - other.real, imag - other.imag);
}
Complex2D Complex2D::operator*(const Complex2D& other) const {
    return Complex2D(real * other.real - imag * other.imag,
                     real * other.imag + imag * other.real);
}
Complex2D Complex2D::operator/(const Complex2D& other) const {
    double denom = other.real * other.real + other.imag * other.imag;
    return Complex2D((real * other.real + imag * other.imag) / denom,
                     (imag * other.real - real * other.imag) / denom);
}
Complex2D Complex2D::operator<(const Complex2D& other) const {
    return Complex2D(real < other.real ? real : other.real,
                     imag < other.imag ? imag : other.imag);
}
Complex2D Complex2D::operator>(const Complex2D& other) const {
    return Complex2D(real > other.real ? real : other.real,
                     imag > other.imag ? imag : other.imag);
}

void Complex2D::set(double real, double imag) {
    this->real = real;
    this->imag = imag;
}

void Complex2D::get(double& real, double& imag) const {
    real = this->real;
    imag = this->imag;
}

