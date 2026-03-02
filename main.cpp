#include "Rational.h"
#include <iostream>
#include <cassert>
#include <stdexcept>

int main() {
    // ========================================================================
    // БЛОК ЮНІТ-ТЕСТІВ (Автоматична перевірка)
    // ========================================================================
    std::cout << "--- Запуск вбудованих юніт-тестів ---\n";

    // 1. Тести вкладеного класу Rational::Pair
    // Зверни увагу: ми використовуємо Rational::Pair, а не просто Pair
    Rational::Pair testP1;
    testP1.Init(5, 10);
    Rational::Pair testP2(4, 20);
    Rational::Pair testP3(5, 5);
    Rational::Pair testP4(5, 15);

    assert(testP1.getFirst() == 5 && testP1.getSecond() == 10);
    assert(testP1.isGreaterThan(testP2) == true);
    assert(testP1.isGreaterThan(testP3) == true);
    assert(testP1.isGreaterThan(testP4) == false);

    // 2. Тести класу-контейнера Rational
    Rational testR1(1, 2);
    Rational testR2(2, 4);
    Rational testR3(3, 4);
    Rational testRNeg(5, -2);

    assert(testR1.getPair().getFirst() == 1);
    assert(testRNeg.getPair().getFirst() == -5);
    assert(testR1.isEqual(testR2) == true);
    assert(testR3.isGreater(testR1) == true);

    // 3. Перевірка інкапсуляції (знаменник == 0)
    bool exceptionCaught = false;
    try {
        Rational testZero(5, 0);
    } catch (const std::invalid_argument&) {
        exceptionCaught = true;
    }
    assert(exceptionCaught == true);

    std::cout << "Всі тести пройдено успішно!\n\n";
    // ========================================================================

    // ========================================================================
    // ОСНОВНА ПРОГРАМА (Демонстрація)
    // ========================================================================
    std::cout << "--- Демонстрація створення об'єктів ---\n";

    // 1. Статичний об'єкт
    Rational r1;
    r1.Init(1, 2);

    // 2. Динамічний об'єкт
    Rational* r2 = new Rational(3, 4);

    // 3. Масив об'єктів
    Rational arr[2];
    arr[0].Init(5, 6);
    arr[1].Init(7, 8);

    std::cout << "Дріб 1 (статичний): " << r1.toString() << "\n";
    std::cout << "Дріб 2 (динамічний): " << r2->toString() << "\n";
    std::cout << "Елемент масиву 0: "; arr[0].Display(); std::cout << "\n\n";

    std::cout << "--- Перевірка порівняння дробів ---\n";
    if (r2->isGreater(r1)) {
        std::cout << r2->toString() << " більше ніж " << r1.toString() << "\n";
    }

    std::cout << "\n--- Перевірка роботи вкладеного класу Pair ---\n";
    Rational::Pair p1(5, 10);
    Rational::Pair p2(5, 2);
    std::cout << "Пара 1: " << p1.toString() << "\n";
    std::cout << "Пара 2: " << p2.toString() << "\n";
    if (p1.isGreaterThan(p2)) {
        std::cout << "За умовою варіанту: Пара 1 більша за Пару 2\n";
    }

    std::cout << "\n--- Введення з клавіатури ---\n";
    Rational rCustom;
    try {
        rCustom.Read();
        std::cout << "Ви ввели дріб: " << rCustom.toString() << "\n";
    } catch (const std::exception& e) {
        std::cerr << e.what() << "\n";
    }

    delete r2; // Звільнення пам'яті
    return 0;
}