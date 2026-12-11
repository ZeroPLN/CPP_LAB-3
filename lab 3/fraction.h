#pragma once

#include <string>

class Fraction {
public:
  Fraction(int up, int down = 1);

  Fraction sum(const Fraction& other) const;
  Fraction minus(const Fraction& other) const;
  Fraction mult(const Fraction& other) const;
  Fraction div(const Fraction& other) const;

  std::string toString() const;
  void print() const;

private:
  int up_;
  int down_;
};