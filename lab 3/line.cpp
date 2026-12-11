#include "line.h"

#include <iostream>

Line::Line(Point& start, Point& end)
    : start_(&start), end_(&end) {}

Point& Line::getStart() {
  return *start_;
}

Point& Line::getEnd() {
  return *end_;
}

void Line::setStart(Point& start) {
  start_ = &start;
}

void Line::setEnd(Point& end) {
  end_ = &end;
}

std::string Line::toString() const {
  return "Линия от " + start_->toString() + " до " + end_->toString();
}

void Line::print() const {
  std::cout << toString() << std::endl;
}
