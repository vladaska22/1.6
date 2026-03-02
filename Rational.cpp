#include "Rational.h"
#include <iostream>
#include <stdexcept>

// ========================================================================
// Реалізація методів вкладеного класу Rational::Pair
// ========================================================================

Rational::Pair::Pair(int f, int s) {
    Init(f, s);
}

int Rational::Pair::getFirst() const { return first; }
int Rational::Pair::getSecond() const { return second; }

void Rational::Pair::setFirst(int f) { this->first = f; }
void Rational::Pair::setSecond(int s) { this->second = s; }

void Rational::Pair::Init(int f, int s) {
    setFirst(f);
    setSecond(s);
}

void Rational::Pair::Read() {
    int f, s;
    std::cout << "Введіть перше число: ";
    std::cin >> f;
    std::cout << "Введіть друге число: ";
    std::cin >> s;
    Init(f, s);
}

void Rational::Pair::Display() const {
    std::cout << "(" << first << ", " << second << ")";
}

std::string Rational::Pair::toString() const {
    return "Pair(" + std::to_string(first) + ", " + std::to_string(second) + ")";
}

bool Rational::Pair::isGreaterThan(const Pair& p2) const {
    return (this->first > p2.first) || (this->first == p2.first && this->second > p2.second);
}

// ========================================================================
// Реалізація методів класу-контейнера Rational
// ========================================================================

Rational::Rational(int numerator, int denominator) {
    Init(numerator, denominator);
}

Rational::Pair Rational::getPair() const {
    return pair;
}

void Rational::setPair(int numerator, int denominator) {
    if (denominator == 0) {
        throw std::invalid_argument("Помилка: Знаменник дробу не може дорівнювати нулю!");
    }
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    pair.setFirst(numerator);
    pair.setSecond(denominator);
}

void Rational::setPair(const Rational::Pair& p) {
    setPair(p.getFirst(), p.getSecond());
}

void Rational::Init(int numerator, int denominator) {
    setPair(numerator, denominator);
}

void Rational::Read() {
    int num, den;
    std::cout << "Введіть чисельник: ";
    std::cin >> num;
    std::cout << "Введіть знаменник (не 0): ";
    std::cin >> den;
    Init(num, den);
}

void Rational::Display() const {
    std::cout << pair.getFirst() << "/" << pair.getSecond();
}

std::string Rational::toString() const {
    return std::to_string(pair.getFirst()) + "/" + std::to_string(pair.getSecond());
}

bool Rational::isGreater(const Rational& other) const {
    return (double)pair.getFirst() / pair.getSecond() > (double)other.pair.getFirst() / other.pair.getSecond();
}

bool Rational::isLess(const Rational& other) const {
    return (double)pair.getFirst() / pair.getSecond() < (double)other.pair.getFirst() / other.pair.getSecond();
}

bool Rational::isEqual(const Rational& other) const {
    return (double)pair.getFirst() / pair.getSecond() == (double)other.pair.getFirst() / other.pair.getSecond();
}

bool Rational::isNotEqual(const Rational& other) const {
    return !isEqual(other);
}

bool Rational::isGreaterOrEqual(const Rational& other) const {
    return isGreater(other) || isEqual(other);
}

bool Rational::isLessOrEqual(const Rational& other) const {
    return isLess(other) || isEqual(other);
}