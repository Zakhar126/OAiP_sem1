#include "4_Lib.h"
#include <iostream>
#include <cmath>

using namespace std;

double** inMat(int n, int k) {
    double** m = new double*[n];
    for (int i = 0; i < n; i++) {
        m[i] = new double[k];
    }

    cout << "Введите элементы матрицы (" << n << "x" << k << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> m[i][j];
        }
    }
    return m;
}

void prt(double** m, int n, int k) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            cout << m[i][j] << "\t";
        }
        cout << "\n";
    }
}

int findZeros(double** m, int n, int k, bool show) {
    int cnt = 0;
    if (show) {
        cout << "Индексы нулевых элементов: ";
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            if (fabs(m[i][j]) < 1e-9) {
                cnt++;
                if (show) {
                    cout << "[" << i << "][" << j << "] ";
                }
            }
        }
    }

    if (show) {
        if (cnt == 0) {
            cout << "отсутствуют";
        }
        cout << "\n";
    }

    return cnt;
}

void revMat(double** m, int n, int k) {
    int tot = n * k;
    for (int id = 0; id < tot / 2; id++) {
        int r1 = id / k;
        int c1 = id % k;

        int opp = tot - 1 - id;
        int r2 = opp / k;
        int c2 = opp % k;

        double tmp = m[r1][c1];
        m[r1][c1] = m[r2][c2];
        m[r2][c2] = tmp;
    }
}

void delMat(double** m, int n) {
    for (int i = 0; i < n; i++) {
        delete[] m[i];
    }
    delete[] m;
}