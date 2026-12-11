#include "line.h"

#include <iostream>

// Конструктор
Line::Line(Point& start, Point& end)
    : start_(&start), end_(&end) {}

// Получение начальной точки
Point& Line::getStart() {
  return *start_;
}

// Получение конечной точки
Point& Line::getEnd() {
  return *end_;
}

// Замена начальной точки
void Line::setStart(Point& start) {
  start_ = &start;
}

// Замена конечной точки
void Line::setEnd(Point& end) {
  end_ = &end;
}

// Строковое представление линии
std::string Line::toString() const {
  return "Линия от " + start_->toString() + " до " + end_->toString();
}

// Вывод линии
void Line::print() const {
  std::cout << toString() << std::endl;
}