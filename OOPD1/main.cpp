#include <iostream>
#include <iomanip>
#include "Complex.h"

int main(int argc, char ** argv) {
    double re;
    double im;
    int oper;
    Complex Z;

    cout << "Enter complex number Z1" << endl;
    cout << "Enter real and imaginary part of Z1" << endl;
    cin >> re;
    cin >> im;
    Complex Z1{re,im};
    cout << Z1.print() << endl;

    cout << "Enter complex number Z2" << endl;
    cout << "Enter real and imaginary part of Z2" << endl;
    cin >> re;
    cin >> im;
    Complex Z2{re,im};
    cout << Z2.print() << endl;

    cout << "Define operation: + - 1, - - 2, / - 3, * - 4" << endl;
    cin >> oper;
    switch (oper) {
        case 1:
            Z = Z1+Z2;
            break;
        case 2:
            Z = Z1-Z2;
            break;
        case 3:
            Z = Z1/Z2;
            break;
        case 4:
            Z = Z1*Z2;
            break;
    };
    cout << setprecision(1) << Z.print() << endl;
}
