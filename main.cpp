
// Lab_04.cpp
// Шур Андрій
// Лабораторна робота № 4
// Варіант 27
// Обчислення суми з використанням циклів

#include <iostream>
using namespace std;

int main() {
    int k, N, i;
    double S;

    cout << "k = "; cin >> k;
    cout << "N = "; cin >> N;

    // 1) while
    S = 0;
    i = k;
    while (i <= N) {
        S += (double)(i * i) / (k * k + N * N);
        i++;
    }
    cout << "S (while)    = " << S << endl;

    // 2) do while
    S = 0;
    i = k;
    if (k <= N) {
        do {
            S += (double)(i * i) / (k * k + N * N);
            i++;
        } while (i <= N);
    }
    cout << "S (do while) = " << S << endl;

    // 3) for++
    S = 0;
    for (i = k; i <= N; i++) {
        S += (double)(i * i) / (k * k + N * N);
    }
    cout << "S (for++)    = " << S << endl;

    // 4) for--
    S = 0;
    for (i = N; i >= k; i--) {
        S += (double)(i * i) / (k * k + N * N);
    }
    cout << "S (for--)    = " << S << endl;

    return 0;
}

