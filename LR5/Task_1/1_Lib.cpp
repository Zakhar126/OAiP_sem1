#include "1_Lib.h"
#include <iostream>
#include <cmath>

using namespace std;

void inputArray(double* arr, int n, char name) {
    cout << "Введите " << n << " элементов массива " << name << ":\n";
    for (int i = 0; i < n; i++) {
        cout << name << "[" << i << "] = ";
        cin >> arr[i];
    }
}

double calcM(int k) {
    double s = fabs(sin(k));
    if (s <= 0.2) {
        return k;
    } else if (s < 0.9) {
        return sqrt(k);
    } else {
        return cbrt(k);
    }
}

void calculateZ(const double* X, const double* Y, double* Z, int n) {
    for (int k = 0; k < n; k++) {
        double m = calcM(k);
        Z[k] = X[k] + m * Y[k];
    }
}

void printArray(const double* arr, int n, char name) {
    cout << "Массив " << name << ": [ ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "]\n";
}