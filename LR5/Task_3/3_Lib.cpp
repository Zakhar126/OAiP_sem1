#include "3_Lib.h"
#include <iostream>

using namespace std;

int** createAndInputMatrix(int n, int k) {
    int** m = new int*[n];
    for (int i = 0; i < n; i++) {
        m[i] = new int[k];
    }

    cout << "Введите элементы матрицы A (" << n << "x" << k << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> m[i][j];
        }
    }
    return m;
}

void printMatrix(int** m, int n, int k) {
    cout << "Исходная матрица A:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            cout << m[i][j] << "\t";
        }
        cout << "\n";
    }
}

int* extractEvenMainDiag(int** m, int n, int k, int& cnt) {
    int len = (n < k) ? n : k;
    cnt = 0;

    for (int i = 0; i < len; i++) {
        if (m[i][i] % 2 == 0) {
            cnt++;
        }
    }

    if (cnt == 0) {
        return nullptr;
    }

    int* res = new int[cnt];
    int id = 0;
    for (int i = 0; i < len; i++) {
        if (m[i][i] % 2 == 0) {
            res[id++] = m[i][i];
        }
    }

    return res;
}

long long calculateProduct(const int* arr, int sz) {
    if (arr == nullptr || sz <= 0) {
        return 0;
    }
    long long p = 1;
    for (int i = 0; i < sz; i++) {
        p *= arr[i];
    }
    return p;
}

void printArray(const int* arr, int sz) {
    cout << "Созданный массив (чётные элементы главной диагонали): [ ";
    for (int i = 0; i < sz; i++) {
        cout << arr[i] << " ";
    }
    cout << "]\n";
}

void deleteMatrix(int** m, int n) {
    for (int i = 0; i < n; i++) {
        delete[] m[i];
    }
    delete[] m;
}