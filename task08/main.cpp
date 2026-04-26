#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

/*
 * Задача 8: Оцінка кількості елементів
 *
 * Скільки елементів потрібно, щоб P(колізія) > 50%?
 * Формула наближення: k ≈ sqrt(m)  (точніше: k ≈ 1.177 * sqrt(m))
 *
 * a) m = 1 000       => k ≈ sqrt(1000)   ≈ 32
 * b) m = 1 000 000   => k ≈ sqrt(1000000) = 1000
 */

// Точний підрахунок через ітерацію
int exact_k_for_50_percent(int m) {
    double p_no = 1.0;
    for (int k = 1; k <= m; k++) {
        p_no *= (double)(m - k) / m;
        if (1.0 - p_no > 0.5) return k + 1;
    }
    return m;
}

int main() {
    cout << fixed << setprecision(4);
    cout << "Elements needed for P(collision) > 50%:" << endl;
    cout << "Formula: k ≈ sqrt(m)" << endl;
    cout << endl;

    for (int m : {100, 1000, 1000000}) {
        int approx = (int)ceil(sqrt((double)m));
        int exact  = exact_k_for_50_percent(m);

        cout << "m = " << m << ":" << endl;
        cout << "  Approximation k ≈ sqrt(" << m << ") = " << approx << endl;
        cout << "  Exact k = " << exact << endl;

        // Перевіримо ймовірність для exact k
        double p_no = 1.0;
        for (int i = 0; i < exact; i++) p_no *= (double)(m - i) / m;
        cout << "  P(collision with k=" << exact << ") = " << 1.0 - p_no << endl;
        cout << endl;
    }

    return 0;
}
