#include <iostream>
#include <string>
#include "my_class.h" 
#include "Complex2D.h"
using namespace std;

//exo 1.3
int print_variable(const string& var)
{
    cout << var << endl;
    return 0;
}

my_class::my_class(string name)
        {
            this->name = name;
        }

int main(int argc, char const *argv[])
{
    my_class obj;
    // exo 1.1
    cout << "Hello World!" << endl;
    // exo 1.2
    print_variable("Hello World!"); 

    // exo1.4
    //obj.print_my_element("Hello World!");
    Complex2D c1(3.0, 4.0);
    Complex2D c2(1.0, 2.0);
    Complex2D c3 = c1 + c2;
    Complex2D c4 = c1 - c2;
    Complex2D c5 = c1 * c2;
    Complex2D c6 = c1 / c2;
    cout << "c1 + c2 = ";
    double real, imag;
    c3.get(real, imag);
    cout << real << " + " << imag << "i" << endl;
    cout << "c1 - c2 = ";
    c4.get(real, imag);
    cout << real << " + " << imag << "i" << endl;
    cout << "c1 * c2 = ";
    c5.get(real, imag);
    cout << real << " + " << imag << "i" << endl;
    cout << "c1 / c2 = ";
    c6.get(real, imag);
    cout << real << " + " << imag << "i" << endl;
    return 0;
}



