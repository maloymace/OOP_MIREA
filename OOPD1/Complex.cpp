//
// Created by Nick Morrison on 16.02.2022.
//

#include "Complex.h"

Complex Complex::operator+(Complex b)
{
    Complex sum{b.re + this->re, b.im + this->im};
    return sum;
}

Complex Complex::operator-(Complex b)
{
    Complex sub{b.re - this->re, b.im - this->im};
    return sub;
}

Complex Complex::operator/(Complex b)
{
    double drRe = (this->re * b.re + this->im * b.im)/(pow(b.re,2)+pow(b.im,2));
    double drIm = (this->im * b.re - this->re * b.im)/(pow(b.re,2)+pow(b.im,2));
    Complex div{drRe , drIm};
    return div;
}

Complex Complex::operator*(Complex b)
{
    double mulRe = (this->re * b.re - this->im * b.im);
    double mulIm = (this->re * b.im + b.re * this->im);
    Complex mul{mulRe, mulIm};
    return mul;
}


string Complex::print() {
    string str;
    if(this->im >= 0) {
        str = "z = " + to_string(this->re) + " + " + to_string(this->im) + "i";
    } else {
        str = "z = " + to_string(this->re) + " " + to_string(this->im) + "i";
    }
    return str;
}