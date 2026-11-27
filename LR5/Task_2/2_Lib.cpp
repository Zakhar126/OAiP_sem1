#include "2_Lib.h"
#include <iostream>

using namespace std;

void inputArray(double* arr, int n) {
    cout << "Введите " << n << " элементов массива A:\n";
    for (int i = 0; i < n; i++) {
        cout << "A[" << i << "] = ";
        cin >> arr[i];
    }
}

void printArray(const double* arr, int n) {
    cout << "Массив A: [ ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "]\n";
}

double findMaxRecursive(const double* arr, int left, int right) {
    int len = right - left + 1;

    if (len == 1) {
        return arr[left];
    }

    if (len == 2) {
        return (arr[left] > arr[right]) ? arr[left] : arr[right];
    }

    int third = len / 3;
    int mid = left + third - 1;

    double maxFirstThird = findMaxRecursive(arr, left, mid);
    double maxRemainingTwoThirds = findMaxRecursive(arr, mid + 1, right);

    return (maxFirstThird > maxRemainingTwoThirds) ? maxFirstThird : maxRemainingTwoThirds;
}