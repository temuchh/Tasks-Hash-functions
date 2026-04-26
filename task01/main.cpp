#include <iostream>
#include <vector>
using namespace std;

/*
 * Задача 1: Хеш цілих чисел
 * h(x) = x mod 11
 *
 * Колізія — коли два різні ключі мають однаковий хеш.
 */

int main() {
    int m = 11;
    vector<int> keys = {15, 27, 44, 11, 33, 0, -3};

    cout << "h(x) = x mod " << m << endl;
    cout << endl;

    for (int x : keys) {
        // У C++ % може давати від'ємний результат — виправляємо
        int h = ((x % m) + m) % m;
        cout << "h(" << x << ") = " << h << endl;
    }

    cout << endl;
    cout << "Collisions (same hash value):" << endl;
    // Знаходимо колізії
    for (int i = 0; i < (int)keys.size(); i++) {
        for (int j = i + 1; j < (int)keys.size(); j++) {
            int hi = ((keys[i] % m) + m) % m;
            int hj = ((keys[j] % m) + m) % m;
            if (hi == hj) {
                cout << "  h(" << keys[i] << ") = h(" << keys[j] << ") = " << hi << endl;
            }
        }
    }

    /*
     * Відповідь:
     *   h(15) = 4
     *   h(27) = 5
     *   h(44) = 0
     *   h(11) = 0   <- колізія з 44
     *   h(33) = 0   <- колізія з 44 і 11
     *   h(0)  = 0   <- колізія з 44, 11, 33
     *   h(-3) = 8
     *
     * Колізії: {44, 11, 33, 0} — всі мають хеш 0
     */

    return 0;
}
