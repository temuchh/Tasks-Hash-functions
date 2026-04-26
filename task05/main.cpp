#include <iostream>
using namespace std;

/*
 * Задача 5: Принцип Діріхле (Pigeonhole Principle)
 *
 * В групі 13 студентів. Довести, що хоча б двоє народилися в одному місяці.
 *
 * Доведення:
 *   - "Ящики" (pigeonholes) = місяці = 12 штук
 *   - "Предмети" (pigeons)  = студенти = 13 штук
 *
 *   Принцип Діріхле: якщо n предметів розкласти по k ящиків,
 *   і n > k, то хоча б в одному ящику буде >= 2 предмети.
 *
 *   13 студентів > 12 місяців
 *   => хоча б в одному місяці >= 2 студенти народилися.  ∎
 *
 * Загальна формула: якщо n > m, то мінімум ceil(n/m) елементів
 * потрапляють в один ящик.
 */

int main() {
    int students = 13;
    int months   = 12;

    cout << "Pigeonhole Principle demonstration" << endl;
    cout << "Students: " << students << ", Months: " << months << endl;
    cout << endl;
    cout << "Since " << students << " > " << months << ":" << endl;
    cout << "  At least ceil(" << students << "/" << months << ") = "
         << (students + months - 1) / months
         << " student(s) share the same birth month." << endl;
    cout << endl;

    // Демонстрація найкращого розподілу
    cout << "Best case distribution (" << months << " months):" << endl;
    int base = students / months;
    int extra = students % months;
    cout << "  " << extra << " month(s) with " << base + 1 << " students" << endl;
    cout << "  " << months - extra << " month(s) with " << base << " students" << endl;
    cout << "  => Still " << (extra > 0 ? base + 1 : base) << " students share a month." << endl;

    return 0;
}
