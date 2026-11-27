#include <iostream>
#include "5_Lib.h"

using namespace std;

int main() {
    char rep;

    while (true) {
        cout << "Задание 5: Создать одномерный динамический массив из нечётных\n";
        cout << "элементов чётных столбцов матрицы (n x k) и найти их среднее арифметическое.\n";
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

        int** A = inMat(n, k);

        int cnt = 0;
        int* arr = getOddEvenCols(A, n, k, cnt);

        cout << "\nРезультаты вычислений:\n";
        prt(A, n, k);

        if (cnt > 0) {
            prt(arr, cnt);
            double avg = calcAvg(arr, cnt);
            cout << "Среднее арифметическое элементов: " << avg << "\n";
        } else {
            cout << "В чётных столбцах нет нечётных элементов.\n";
        }
        cout << "-----------------------------------------\n";

        delete[] arr;
        delMat(A, n);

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