#include <iostream>
#include <iomanip>
using namespace std;

/*
 * Задача 7: Ймовірність колізії (Birthday Paradox)
 *
 * m = 100 (хеш-функція повертає значення з {0,...,99})
 * k = 5 випадкових ключів
 *
 * P(немає колізії) = (m/m) * ((m-1)/m) * ((m-2)/m) * ((m-3)/m) * ((m-4)/m)
 *                  = 1 * 99/100 * 98/100 * 97/100 * 96/100
 *
 * P(є колізія) = 1 - P(немає колізії)
 */

int main() {
    int m = 100;
    int k = 5;

    cout << "Birthday Paradox: m=" << m << ", k=" << k << " keys" << endl;
    cout << fixed << setprecision(6);
    cout << endl;

    // P(no collision)
    double p_no_collision = 1.0;
    cout << "P(no collision) = ";
    for (int i = 0; i < k; i++) {
        double factor = (double)(m - i) / m;
        p_no_collision *= factor;
        if (i == 0) cout << "1";
        else cout << " * " << (m - i) << "/" << m;
    }
    cout << endl;
    cout << "               = " << p_no_collision << endl;
    cout << endl;

    double p_collision = 1.0 - p_no_collision;
    cout << "P(collision) = 1 - " << p_no_collision << " = " << p_collision << endl;
    cout << "             ≈ " << (int)(p_collision * 100 + 0.5) << "%" << endl;

    return 0;
}
