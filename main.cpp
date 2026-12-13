// Лабораторная работа № 1. Вариант 6.
// Выполнил: Добричев Д. В., группа ПИ-64.
#include <cmath>
#include <iostream>
using namespace std;
// ===== Расчётные функции варианта =====
// Площадь равностороннего треугольника со стороной a
double equilateralArea(double a) { return (sqrt(3.0) / 4.0) * a * a; }
// Периметр равностороннего треугольника со стороной a
double equilateralPerimeter(double a) { return (3 * a); }
// Высота равностороннего треугольника со стороной a
double equilateralHeight(double a) { return (a * sqrt(3.0) / 2.0); }
// ===== Главная функция: меню =====
int main() {
  int choice;
  double a;
  do {
    cout << "\n=== Вариант 6: расчёты для равностороннего треугольника ===\n";
    cout << "1. Площадь\n";
    cout << "2. Периметр\n";
    cout << "3. Высота\n";
    cout << "0. Выход\n";
    cout << "Выберите пункт: ";
    cin >> choice;
    switch (choice) {
    case 1:
      cout << "Введите сторону: ";
      cin >> a;
      cout << "Площадь = " << equilateralArea(a) << "\n";
      break;
    case 2:
      cout << "Введите сторону: ";
      cin >> a;
      cout << "Периметр = " << equilateralPerimeter(a) << "\n";
      break;
    case 3:
      cout << "Введите сторону: ";
      cin >> a;
      cout << "Высота = " << equilateralHeight(a) << "\n";
      break;
    case 0:
      cout << "Работа завершена.\n";
      break;
    default:
      cout << "Такого пункта нет.\n";
    }
  } while (choice != 0);
  return 0;
}
