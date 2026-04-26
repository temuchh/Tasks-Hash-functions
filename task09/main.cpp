#include <iostream>
#include <string>
using namespace std;

/*
 * Задача 9: Порівняння хеш-функцій
 *
 * Функція A: сума кодів символів mod m
 * Функція B: поліноміальний хеш з p=31 mod m
 *
 * Рядки: "abc", "bca", "cab" при m=100
 *
 * Функція A — погана, бо дає однакові хеші для БУДЬ-ЯКИХ анаграм.
 * Функція B — краща, враховує позицію символів.
 */

int hash_A(const string& s, int m) {
    int h = 0;
    for (char c : s) h += (int)c;
    return h % m;
}

int hash_B(const string& s, int p, int m) {
    long long h = 0, power = 1;
    for (char c : s) {
        h = (h + (c - 'a' + 1) * power) % m;
        power = power * p % m;
    }
    return (int)h;
}

int main() {
    int m = 100, p = 31;
    vector<string> words = {"abc", "bca", "cab"};

    cout << "m=" << m << ", p=" << p << " (for function B)" << endl;
    cout << endl;

    cout << "Function A (sum of char codes mod m):" << endl;
    for (const string& s : words) {
        cout << "  hash_A(\"" << s << "\") = " << hash_A(s, m) << endl;
    }

    cout << endl;
    cout << "Function B (polynomial hash, p=31, mod m):" << endl;
    for (const string& s : words) {
        cout << "  hash_B(\"" << s << "\") = " << hash_B(s, p, m) << endl;
    }

    cout << endl;
    cout << "Analysis:" << endl;
    cout << "  Function A: ALL anagrams have the SAME hash (sum of chars is equal)." << endl;
    cout << "  => \"abc\", \"bca\", \"cab\" all collide! Very bad distribution." << endl;
    cout << endl;
    cout << "  Function B: position-sensitive, anagrams get DIFFERENT hashes." << endl;
    cout << "  => Much better for hash tables. Fewer collisions." << endl;
    cout << endl;
    cout << "Conclusion: Function B is significantly better." << endl;

    return 0;
}
