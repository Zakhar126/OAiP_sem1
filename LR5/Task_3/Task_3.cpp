#include <iostream>
#include "3_Lib.h"

using namespace std;

int main() {
    char rep;

    while (true) {
        cout << "Задание 3: Создать одномерный динамический массив из чётных\n";
        cout << "элементов главной диагонали матрицы A (n x k) и найти их произведение.\n";
        cout << "Выполнил студент Садовский Захар, группа 653503\n\n";

        int n, k;

        while (true) {
            cout << "Введите количество строк n и столбцов k (n > 0, k > 0): ";
            cin >> n >> k;

            if (n > 0 && k > 0) {
                break;
            }
            cout << "Ошибка ввода \n";
        }

        int** A = createAndInputMatrix(n, k);

        int cnt = 0;
        int* arr = extractEvenMainDiag(A, n, k, cnt);

        cout << "\nРезультаты вычислений:\n";
        printMatrix(A, n, k);

        if (cnt > 0) {
            printArray(arr, cnt);
            long long prd = calculateProduct(arr, cnt);
            cout << "Произведение элементов созданного массива: " << prd << "\n";
        } else {
            cout << "На главной диагонали нет чётных элементов.\n";
        }
        cout << "-----------------------------------------\n";

        delete[] arr;
        deleteMatrix(A, n);

        while (true) {
            cout << "Если хотите завершить программу нажмите 1, если нет 2: ";
            cin >> rep;

            if (rep == '1' || rep == '2') {
                break;
            }
            cout << "Ошибка ввода \n";
        }

        if (rep == '1') {
            cout << "Программа завершена" << endl;
            break;
        }
    }

    return 0;
}