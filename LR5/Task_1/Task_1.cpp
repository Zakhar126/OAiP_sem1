#include <iostream>
#include "1_Lib.h"

using namespace std;

int main() {
    char repeat;

    while (true) {
        cout << "Вариант 11: Вычисление элементов одномерного динамического\n";
        cout << "массива Z по формуле z_k = x_k + m * y_k.\n";
        cout << "Выполнил студент Садовский Захар, группа 653503\n\n";

        int n;

        while (true) {
            cout << "Введите размерность массивов n (n > 0): ";
            cin >> n;

            if (n > 0) {
                break;
            }
            cout << "Ошибка ввода \n";
        }

        double* X = new double[n];
        double* Y = new double[n];
        double* Z = new double[n];

        inputArray(X, n, 'X');
        inputArray(Y, n, 'Y');
        calculateZ(X, Y, Z, n);

        cout << "\nРезультаты вычислений:\n";
        printArray(X, n, 'X');
        printArray(Y, n, 'Y');
        printArray(Z, n, 'Z');
        cout << "-----------------------------------------\n";

        delete[] X;
        delete[] Y;
        delete[] Z;

        while (true) {
            cout << "Если хотите завершить программу нажмите 1, если нет 2: ";
            cin >> repeat;

            if (repeat == '1' || repeat == '2') {
                break;
            }
            cout << "Ошибка ввода \n";
        }

        if (repeat == '1') {
            cout << "Программа завершена" << endl;
            break;
        }
    }

    return 0;
}