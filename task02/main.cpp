#include <iostream>
#include <string>
using namespace std;

/*
 * Задача 2: Поліноміальний хеш рядка
 * $h(s) = (s0*p^0 + s1*p^1 + s2*p^2) mod m$
 * де si — номер букви в алфавіті (a=1, b=2, ...)
 * p = 31, m = 100
 */

int poly_hash(const string& s, int p, int m) {
    long long h = 0;
    long long power = 1;
    for (char c : s) {
        int si = c - 'a' + 1; // a=1, b=2, ...
        h = (h + si * power) % m;
        power = (power * p) % m;
    }
    return (int)h;
}

int main() {
    int p = 31, m = 100;

    string s1 = "bad";
    string s2 = "dab";

    cout << "p=" << p << ", m=" << m << endl;
    cout << endl;

    // "bad": b=2, a=1, d=4
    cout << "String \"" << s1 << "\": ";
    cout << "b=" << (s1[0]-'a'+1) << ", a=" << (s1[1]-'a'+1) << ", d=" << (s1[2]-'a'+1) << endl;
    cout << "h(\"bad\") = (2*1 + 1*31 + 4*961) mod 100" << endl;
    cout << "         = (" << 2 << " + " << 31 << " + " << 4*961 << ") mod 100" << endl;
    cout << "         = " << poly_hash(s1, p, m) << endl;
    cout << endl;

    // "dab": d=4, a=1, b=2
    cout << "String \"" << s2 << "\": ";
    cout << "d=" << (s2[0]-'a'+1) << ", a=" << (s2[1]-'a'+1) << ", b=" << (s2[2]-'a'+1) << endl;
    cout << "h(\"dab\") = " << poly_hash(s2, p, m) << endl;
    cout << endl;

    if (poly_hash(s1, p, m) == poly_hash(s2, p, m))
        cout << "=> Collision! h(\"bad\") == h(\"dab\")" << endl;
    else
        cout << "=> No collision. h(\"bad\") != h(\"dab\")" << endl;

    /*
     * Поліноміальний хеш враховує позицію символів,
     * тому анаграми ("bad" і "dab") зазвичай мають різні хеші.
     * Проста сума кодів символів дала б колізію для будь-яких анаграм.
     */

    return 0;
}
