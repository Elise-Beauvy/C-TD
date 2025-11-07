#ifndef COMPLEX2D_H
#define COMPLEX2D_H

class Complex2D {
public:
    Complex2D();
    Complex2D(double realbis, double imagbis);
    Complex2D(double realAndImag[2]);
    Complex2D(const Complex2D& other);
    Complex2D operator+(const Complex2D& other) const;
    Complex2D operator-(const Complex2D& other) const;
    Complex2D operator*(const Complex2D& other) const;
    Complex2D operator/(const Complex2D& other) const;
    Complex2D operator<(const Complex2D& other) const;
    Complex2D operator>(const Complex2D& other) const;
    Complex2D& operator=(const Complex2D& other) = default;
    
    void set(double real, double imag);
    void get(double& real, double& imag) const;

private:
    double real;
    double imag;
};

#endif // COMPLEX2D_H