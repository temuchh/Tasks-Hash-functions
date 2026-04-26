#include <iostream>
using namespace std;

/*
 * Задача 4: Знайти колізії
 * h(x) = x mod 5
 *
 * Знайти три різних натуральних числа з однаковим хешем.
 *
 * Пояснення: h(x) = x mod 5 приймає лише 5 значень: {0,1,2,3,4}.
 * Будь-які числа виду x, x+5, x+10, ... мають однаковий хеш.
 *
 * Принцип Діріхле: маємо нескінченно багато натуральних чисел
 * і лише 5 можливих хеш-значень => завжди знайдуться колізії.
 */

int main() {
    int m = 5;

    cout << "h(x) = x mod " << m << endl;
    cout << endl;

    // Три числа з однаковим хешем для кожного значення 0..4
    cout << "Three numbers with same hash for each bucket:" << endl;
    for (int r = 0; r < m; r++) {
        int x1 = r;
        int x2 = r + m;
        int x3 = r + 2 * m;
        cout << "  h(" << x1 << ") = h(" << x2 << ") = h(" << x3 << ") = " << r << endl;
    }

    cout << endl;
    cout << "Why always possible:" << endl;
    cout << "  h(x) = x mod 5 maps ALL integers to only 5 values." << endl;
    cout << "  For ANY r in {0..4}: numbers r, r+5, r+10, r+15, ..." << endl;
    cout << "  all have hash = r. There are infinitely many such numbers." << endl;

    return 0;
}
