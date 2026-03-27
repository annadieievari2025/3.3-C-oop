#include "Fraction.h"

// Constructors
Fraction::Fraction() : integerPart(0), fractionalPart(0) {}

Fraction::Fraction(long i, unsigned short f) {
    Init(i, f);
}

Fraction::Fraction(const Fraction& other) : Object(other) {
    integerPart = other.integerPart;
    fractionalPart = other.fractionalPart;
}

// Init
void Fraction::Init(long i, unsigned short f) {
    setIntegerPart(i);
    setFractionalPart(f);
}

// Getters
long Fraction::getIntegerPart() const { return integerPart; }
unsigned short Fraction::getFractionalPart() const { return fractionalPart; }

// Setters
void Fraction::setIntegerPart(long value) { integerPart = value; }

void Fraction::setFractionalPart(unsigned short value) {
    if (value > 9999) value = 9999;
    fractionalPart = value;
}

// Methods
void Fraction::Read() {
    cout << "Enter integer part: "; cin >> integerPart;
    cout << "Enter fractional part: "; cin >> fractionalPart;
}

void Fraction::Display() const {
    cout << toString() << endl;
}

string Fraction::toString() const {
    return to_string(integerPart) + "." + to_string(fractionalPart);
}

// Operators
Fraction& Fraction::operator=(const Fraction& other) {
    if (this != &other) {
        integerPart = other.integerPart;
        fractionalPart = other.fractionalPart;
    }
    return *this;
}

Fraction& Fraction::operator++() {
    integerPart++;
    return *this;
}

Fraction Fraction::operator++(int) {
    Fraction temp(*this);
    integerPart++;
    return temp;
}

Fraction& Fraction::operator--() {
    integerPart--;
    return *this;
}

Fraction Fraction::operator--(int) {
    Fraction temp(*this);
    integerPart--;
    return temp;
}

Fraction& Fraction::operator+=(const Fraction& other) {
    integerPart += other.integerPart;
    fractionalPart += other.fractionalPart;
    return *this;
}

Fraction& Fraction::operator*=(const Fraction& other) {
    integerPart *= other.integerPart;
    fractionalPart *= other.fractionalPart;
    return *this;
}

// Conversion
Fraction::operator string() const {
    return toString();
}

// Friend operators
Fraction operator+(const Fraction& a, const Fraction& b) {
    return Fraction(a.integerPart + b.integerPart,
        a.fractionalPart + b.fractionalPart);
}

Fraction operator*(const Fraction& a, const Fraction& b) {
    return Fraction(a.integerPart * b.integerPart,
        a.fractionalPart * b.fractionalPart);
}

istream& operator>>(istream& in, Fraction& f) {
    in >> f.integerPart >> f.fractionalPart;
    return in;
}

ostream& operator<<(ostream& out, const Fraction& f) {
    out << f.toString();
    return out;
}