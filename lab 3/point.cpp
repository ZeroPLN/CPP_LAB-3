#include "point.h"

#include <iostream>
#include <sstream>

Point::Point() : x_(0), y_(0) {}

Point::Point(double x, double y) : x_(x), y_(y) {}

double Point::get_x() const {
  return x_;
}

double Point::get_y() const {
  return y_;
}

void Point::setX(double x) {
  x_ = x;
}

void Point::setY(double y) {
  y_ = y;
}

std::string Point::toString() const {
  std::ostringstream oss;
  oss << "{" << x_ << ";" << y_ << "}";
  return oss.str();
}

void Point::print() const {
  std::cout << toString() << std::endl;
}
