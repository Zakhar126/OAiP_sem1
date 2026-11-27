#include <iostream>
#include "2_Lib.h"

using namespace std;

int main() {
    char repeat;

    while (true) {
        cout << "Задание 2, Вариант 11: Рекурсивный поиск максимального элемента\n";
        cout << "одномерного динамического массива A (деление на 1/3 и 2/3).\n";
        cout << "Выполнил студент Садовский Захар, группа 653503\n\n";

        int n;

        while (true) {
            cout << "Введите размерность массива N (N > 0): ";
            cin >> n;

            if (n > 0) {
                break;
            }
            cout << "Ошибка ввода \n";
        }

        double* A = new double[n];

        inputArray(A, n);
        double maxv = findMaxRecursive(A, 0, n - 1);

        cout << "\nРезультаты вычислений:\n";
        printArray(A, n);
        cout << "Максимальный элемент массива: " << maxv << "\n";
        cout << "-----------------------------------------\n";

        delete[] A;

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