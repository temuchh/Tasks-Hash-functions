#include <iostream>
using namespace std;

/*
 * Задача 3: Хеш-функція h(x) = ((a*x + b) mod p) mod m
 * де a, b — константи, p — велике просте число
 *
 * Це сімейство універсальних хеш-функцій (Carter-Wegman).
 * Тестуємо: a=3, b=7, p=101, m=10, ключі 0..9
 */

int hash_linear(int x, int a, int b, int p, int m) {
    return ((1LL * a * x + b) % p % m + m) % m;
}

int main() {
    int a = 3, b = 7, p = 101, m = 10;

    cout << "h(x) = ((a*x + b) mod p) mod m" << endl;
    cout << "a=" << a << ", b=" << b << ", p=" << p << ", m=" << m << endl;
    cout << endl;

    int buckets[10] = {};
    for (int x = 0; x <= 9; x++) {
        int h = hash_linear(x, a, b, p, m);
        cout << "h(" << x << ") = ((" << a << "*" << x << "+" << b << ") mod " << p << ") mod " << m
             << " = " << h << endl;
        buckets[h]++;
    }

    cout << endl;
    cout << "Distribution across buckets:" << endl;
    for (int i = 0; i < m; i++) {
        cout << "  bucket[" << i << "]: " << buckets[i] << " key(s)" << endl;
    }

    return 0;
}
