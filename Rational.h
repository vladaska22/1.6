#pragma once
#include <string>

class Rational {
public:
    // ========================================================================
    // ВКЛАДЕНИЙ КЛАС (Nested Class)
    // ========================================================================
    class Pair {
    private:
        int first;
        int second;

    public:
        // Конструктор за замовчуванням
        Pair(int f = 0, int s = 0);

        // Методи доступу
        int getFirst() const;
        int getSecond() const;
        void setFirst(int f);
        void setSecond(int s);

        // Обов'язкові методи
        void Init(int f, int s);
        void Read();
        void Display() const;
        std::string toString() const;

        // Метод порівняння за умовою варіанту 22
        bool isGreaterThan(const Pair& p2) const;
    };
    // ========================================================================

private:
    // Поле основного класу, яке є об'єктом вкладеного типу
    Pair pair;

public:
    // Конструктор за замовчуванням
    Rational(int numerator = 0, int denominator = 1);

    // Методи доступу
    Rational::Pair getPair() const;
    
    // Метод запису з жорстким контролем: знаменник не може бути 0
    void setPair(int numerator, int denominator);
    void setPair(const Rational::Pair& p);

    // Обов'язкові методи
    void Init(int numerator, int denominator);
    void Read();
    void Display() const;
    std::string toString() const;

    // Повний набір методів порівняння дробів
    bool isGreater(const Rational& other) const;
    bool isLess(const Rational& other) const;
    bool isEqual(const Rational& other) const;
    bool isNotEqual(const Rational& other) const;
    bool isGreaterOrEqual(const Rational& other) const;
    bool isLessOrEqual(const Rational& other) const;
};