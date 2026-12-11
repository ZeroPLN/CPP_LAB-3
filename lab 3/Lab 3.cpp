#include <iostream>
#include <limits>

#include "line.h"
#include "point.h"
#include "fraction.h"

// Проверка ввода целого числа
int InputVal() {
  int value;

  while (!(std::cin >> value)) {
    std::cin.clear();
    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Ошибка! Повторите ввод: ";
  }

  return value;
}

// Задание 1.1. Точка координат
void task1() {
  Point p1(1, 3);
  Point p2(5, 8);
  Point p3(10, 15);

  std::cout << "\nСозданные точки:\n";

  p1.print();
  p2.print();
  p3.print();
}

// Задание 2.1. Прямая
void task2() {

  Point p1(1, 3);
  Point p2(23, 8);
  Point p3(5, 10);
  Point p4(25, 10);

  Line line1(p1, p2);
  Line line2(p3, p4);
  Line line3(p1, p4);

  std::cout << "\nИсходные линии:\n";

  line1.print();
  line2.print();
  line3.print();

  // Изменение общих точек
  line1.getStart().setX(10);
  line2.getEnd().setY(20);

  std::cout << "\nПосле изменения общих точек:\n";

  line1.print();
  line2.print();
  line3.print();

  Point p5(15, 5);
  Point p6(30, 12);

  // Независимое изменение первой линии
  line1.setStart(p5);
  line1.setEnd(p6);

  std::cout << "\nПосле изменения первой линии:\n";

  line1.print();
  line2.print();
  line3.print();
}

// Задание 5.5. Дроби
void task5() {
  Fraction f1(1, 3);
  Fraction f2(2, 3);
  Fraction f3(1, 2);

  std::cout << "\nИсходные дроби:\n";

  f1.print();
  f2.print();
  f3.print();

  std::cout << "\nОперации с дробями:\n";

  std::cout << f1.toString() << " + " << f2.toString() << " = " << f1.sum(f2).toString() << '\n';

  std::cout << f1.toString() << " - " << f2.toString() << " = " << f1.minus(f2).toString() << '\n';

  std::cout << f1.toString() << " * " << f2.toString() << " = " << f1.mult(f2).toString() << '\n';

  std::cout << f1.toString() << " / " << f2.toString() << " = " << f1.div(f2).toString() << '\n';

  std::cout << "\nОперации с целыми числами:\n";

  std::cout << f1.toString() << " + 2 = " << f1.sum(2).toString() << '\n';

  std::cout << f1.toString() << " - 2 = " << f1.minus(2).toString() << '\n';

  std::cout << f1.toString() << " * 2 = " << f1.mult(2).toString() << '\n';

  std::cout << f1.toString() << " / 2 = " << f1.div(2).toString() << '\n';

  std::cout << "\nПоследовательность операций:\n";

  std::cout << "(" << f1.toString() << " + " << f2.toString() << ") / " << f3.toString()
    << " - 5 = " << f1.sum(f2).div(f3).minus(5).toString() << '\n';

  std::cout << "\nДроби после выполнения операций:\n";

  f1.print();
  f2.print();
  f3.print();
}

int main() {
  setlocale(LC_ALL, "ru_RU.UTF-8");
  int action;

  do {
    std::cout << "\n----------------------------------\n";
    std::cout << "1. Задание 1.1. Точка координат\n";
    std::cout << "2. Задание 2.1. Прямая\n";
    std::cout << "5. Задание 5.5. Дроби\n";
    std::cout << "0. Выход\n";
    std::cout << "Выберите задание: ";

    action = InputVal();

    switch (action) {
      case 1:
        task1();
        break;

      case 2:
        task2();
        break;

      case 5:
        task5();
        break;

      case 0:
        std::cout << "Завершение программы.\n";
        break;

      default:
        std::cout << "Неверный номер задания!\n";
        break;
    }
  } while (action != 0);

  return 0;
}