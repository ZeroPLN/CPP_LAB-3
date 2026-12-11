#include "fraction.h"

#include <iostream>
#include <numeric>
#include <stdexcept>

// Конструктор
Fraction::Fraction(int up, int down) : up_(up), down_(down) {
  if (down_ == 0) {
    throw std::invalid_argument("Знаменатель не может быть равен нулю");
  }

  // Сокращение дроби
  int divisor = std::gcd(up_, down_);
  up_ /= divisor;
  down_ /= divisor;

  // Перенос отрицательного знака в числитель
  if (down_ < 0) {
    up_ = -up_;
    down_ = -down_;
  }
}

// Сложение
Fraction Fraction::sum(const Fraction& other) const {
  return Fraction(up_ * other.down_ + other.up_ * down_, down_ * other.down_);
}

// Вычитание
Fraction Fraction::minus(const Fraction& other) const {
  return Fraction(up_ * other.down_ - other.up_ * down_, down_ * other.down_);
}

// Умножение
Fraction Fraction::mult(const Fraction& other) const {
  return Fraction(up_ * other.up_, down_ * other.down_);
}

// Деление
Fraction Fraction::div(const Fraction& other) const {
  return Fraction(up_ * other.down_, down_ * other.up_);
}

// Строковое представление
std::string Fraction::toString() const {
  return std::to_string(up_) + "/" + std::to_string(down_);
}

// Вывод дроби
void Fraction::print() const {
  std::cout << toString() << std::endl;
}