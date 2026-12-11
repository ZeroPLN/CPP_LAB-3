#include <iostream>
#include <numeric>
#include <stdexcept>

#include "fraction.h"


Fraction::Fraction(int up, int down) : up_(up), down_(down) {
  if (down_ == 0) {
    throw std::invalid_argument("Знаменатель не может быть равен нулю");
  }

  int divisor = std::gcd(up_, down_);
  up_ /= divisor;
  down_ /= divisor;

  if (down_ < 0) {
    up_ = -up_;
    down_ = -down_;
  }
}

Fraction Fraction::sum(const Fraction& other) const {
  return Fraction(up_ * other.down_ + other.up_ * down_, down_ * other.down_);
}

Fraction Fraction::minus(const Fraction& other) const {
  return Fraction(up_ * other.down_ - other.up_ * down_, down_ * other.down_);
}

Fraction Fraction::mult(const Fraction& other) const {
  return Fraction(up_ * other.up_, down_ * other.down_);
}

Fraction Fraction::div(const Fraction& other) const {
  return Fraction(up_ * other.down_, down_ * other.up_);
}

std::string Fraction::toString() const {
  return std::to_string(up_) + "/" + std::to_string(down_);
}

void Fraction::print() const {
  std::cout << toString() << std::endl;
}
