//
// Created by Nick Morrison on 16.02.2022.
//

#ifndef OOPD1_COMPLEX_H
#define OOPD1_COMPLEX_H
#include <string>
#include <math.h>
using namespace std;

struct Complex {
    double re = 0;
    double im = 0;

    string print();
    Complex operator+ (Complex b);
    Complex operator- (Complex b);
    Complex operator/ (Complex b);
    Complex operator* (Complex b);
};

#endif //OOPD1_COMPLEX_H
