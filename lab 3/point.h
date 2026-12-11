#pragma once

#include <string>

class Point {
public:
  Point();
  Point(double x, double y);

  double get_x() const;
  double get_y() const;

  void setX(double x);
  void setY(double y);

  std::string toString() const;
  void print() const;

private:
  double x_;
  double y_;
};