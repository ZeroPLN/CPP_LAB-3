#pragma once

#include <string>

#include "point.h"

class Line {
public:
  Line(Point& start, Point& end);

  Point& getStart();
  Point& getEnd();

  void setStart(Point& start);
  void setEnd(Point& end);

  std::string toString() const;
  void print() const;

private:
  Point* start_;
  Point* end_;
};