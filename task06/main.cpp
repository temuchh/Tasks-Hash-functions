#include <iostream>
using namespace std;

/*
 * Задача 6: Мінімальна кількість колізій
 *
 * m = 8 можливих значень хеш-функції (комірок)
 * n = 20 ключів додано в таблицю
 *
 * a) Яка мінімальна кількість ключів у найбільш заповненій комірці?
 *
 *    Розподіляємо 20 ключів рівномірно по 8 комірках:
 *    20 / 8 = 2 з остатком 4
 *    => 4 комірки мають по 3 ключі, 4 комірки мають по 2 ключі
 *    => мінімум у найбільшій комірці = ceil(20/8) = 3
 *
 * b) Чи можна розподілити 20 ключів так, щоб у кожній комірці <= 3?
 *
 *    8 * 3 = 24 >= 20  => ТАК, це можливо.
 *    Наприклад: 4 комірки по 3 і 4 комірки по 2 (4*3 + 4*2 = 20).
 */

int main() {
    int m = 8;   // кількість комірок
    int n = 20;  // кількість ключів

    cout << "m=" << m << " buckets, n=" << n << " keys" << endl;
    cout << endl;

    // a)
    int min_max = (n + m - 1) / m; // ceil(n/m)
    cout << "a) Min possible maximum bucket size = ceil(" << n << "/" << m << ") = "
         << min_max << endl;
    cout << "   Distribution: " << n % m << " bucket(s) with " << min_max
         << ", " << m - n % m << " bucket(s) with " << min_max - 1 << endl;

    cout << endl;

    // b)
    int limit = 3;
    int max_keys = m * limit;
    cout << "b) Can we fit " << n << " keys with at most " << limit << " per bucket?" << endl;
    cout << "   Max capacity = " << m << " * " << limit << " = " << max_keys << endl;
    if (max_keys >= n)
        cout << "   YES (" << max_keys << " >= " << n << ")" << endl;
    else
        cout << "   NO (" << max_keys << " < " << n << ")" << endl;

    cout << endl;
    cout << "   Example: ";
    int remaining = n;
    for (int i = 0; i < m; i++) {
        int in_bucket = min(limit, remaining);
        remaining -= in_bucket;
        cout << "bucket[" << i << "]=" << in_bucket << " ";
    }
    cout << endl;

    return 0;
}
