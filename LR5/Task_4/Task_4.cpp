#include <iostream>
#include "4_Lib.h"

using namespace std;

int main() {
    char rep;

    while (true) {
        cout << "Задание 4: Поиск нулевых элементов в двумерном динамическом\n";
        cout << "массиве вещественных чисел и перестановка элементов в обратном порядке.\n";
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

        double** A = inMat(n, k);

        cout << "\nИсходная матрица:\n";
        prt(A, n, k);

        int cnt = findZeros(A, n, k);
        cout << "Общее количество нулевых элементов: " << cnt << "\n";

        revMat(A, n, k);
        cout << "\nМатрица после перестановки элементов в обратном порядке:\n";
        prt(A, n, k);
        cout << "-----------------------------------------\n";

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