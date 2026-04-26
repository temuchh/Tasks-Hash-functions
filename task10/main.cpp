#include <iostream>
using namespace std;

/*
 * Задача 10: Хеш-функція для точок
 *
 * Вимоги:
 *   - Точки (1,2) і (2,1) повинні мати різні хеші
 *   - Результат у межах {0,...,m-1}
 *
 * Ідея: використати поліноміальний підхід з різними вагами для x і y.
 * h(p) = (x * P + y) mod m  де P — велике просте число
 * Це гарантує, що перестановка координат дає різний хеш.
 */

struct point {
    int x;
    int y;
};

int hash_point(const point& p, int m) {
    const int P = 1000003; // велике просте число
    long long h = ((long long)p.x * P + p.y) % m;
    return (int)((h % m + m) % m); // гарантуємо невід'ємний результат
}

int main() {
    int m = 100;

    // Перевірка основної вимоги
    point p1 = {1, 2};
    point p2 = {2, 1};

    cout << "m = " << m << endl;
    cout << "hash formula: h(p) = (x * 1000003 + y) mod m" << endl;
    cout << endl;

    cout << "hash_point({1,2}) = " << hash_point(p1, m) << endl;
    cout << "hash_point({2,1}) = " << hash_point(p2, m) << endl;

    if (hash_point(p1, m) != hash_point(p2, m))
        cout << "OK: (1,2) and (2,1) have DIFFERENT hashes." << endl;
    else
        cout << "FAIL: collision between (1,2) and (2,1)!" << endl;

    cout << endl;
    cout << "More test points:" << endl;
    vector<point> pts = {{0,0},{1,0},{0,1},{3,4},{-1,2},{5,5}};
    for (const point& p : pts) {
        cout << "  hash_point({" << p.x << "," << p.y << "}) = " << hash_point(p, m) << endl;
    }

    return 0;
}
