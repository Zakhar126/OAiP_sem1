#include "5_Lib.h"
#include <iostream>

using namespace std;

int** inMat(int n, int k) {
    int** m = new int*[n];
    for (int i = 0; i < n; i++) {
        m[i] = new int[k];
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

void prt(int** m, int n, int k) {
    cout << "Исходная матрица:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            cout << m[i][j] << "\t";
        }
        cout << "\n";
    }
}

int* getOddEvenCols(int** m, int n, int k, int& cnt) {
    cnt = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j += 2) {
            if (m[i][j] % 2 != 0) {
                cnt++;
            }
        }
    }

    if (cnt == 0) {
        return nullptr;
    }

    int* res = new int[cnt];
    int id = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j += 2) {
            if (m[i][j] % 2 != 0) {
                res[id++] = m[i][j];
            }
        }
    }

    return res;
}

double calcAvg(const int* arr, int sz) {
    if (arr == nullptr || sz <= 0) {
        return 0.0;
    }
    double sum = 0.0;
    for (int i = 0; i < sz; i++) {
        sum += arr[i];
    }
    return sum / sz;
}

void prt(const int* arr, int sz) {
    cout << "Созданный массив (нечётные элементы чётных столбцов): [ ";
    for (int i = 0; i < sz; i++) {
        cout << arr[i] << " ";
    }
    cout << "]\n";
}

void delMat(int** m, int n) {
    for (int i = 0; i < n; i++) {
        delete[] m[i];
    }
    delete[] m;
}