#include "point.h"

#include <iostream>
#include <sstream>

// Конструктор по умолчанию
Point::Point() : x_(0), y_(0) {}

// Конструктор с параметрами
Point::Point(double x, double y) : x_(x), y_(y) {}

// Получение координат
double Point::get_x() const {
  return x_;
}

double Point::get_y() const {
  return y_;
}

// Изменение координат
void Point::setX(double x) {
  x_ = x;
}

void Point::setY(double y) {
  y_ = y;
}

// Строковое представление точки
std::string Point::toString() const {
  std::ostringstream oss;
  oss << "{" << x_ << ";" << y_ << "}";
  return oss.str();
}

// Вывод точки
void Point::print() const {
  std::cout << toString() << std::endl;
}