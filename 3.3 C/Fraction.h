#pragma once
#include <iostream>
#include <string>
#include "Object.h"

using namespace std;

class Fraction : public Object {
private:
    long integerPart;
    unsigned short fractionalPart;

public:
    Fraction();
    Fraction(long i, unsigned short f);
    Fraction(const Fraction& other);

    void Init(long i, unsigned short f);

    long getIntegerPart() const;
    unsigned short getFractionalPart() const;

    void setIntegerPart(long value);
    void setFractionalPart(unsigned short value);

    void Read();
    void Display() const;
    string toString() const;

    Fraction& operator=(const Fraction& other);

    Fraction& operator++();      // prefix
    Fraction operator++(int);    // postfix

    Fraction& operator--();
    Fraction operator--(int);

    Fraction& operator+=(const Fraction& other);
    Fraction& operator*=(const Fraction& other);

    operator string() const;

    friend Fraction operator+(const Fraction& a, const Fraction& b);
    friend Fraction operator*(const Fraction& a, const Fraction& b);

    friend istream& operator>>(istream& in, Fraction& f);
    friend ostream& operator<<(ostream& out, const Fraction& f);
};