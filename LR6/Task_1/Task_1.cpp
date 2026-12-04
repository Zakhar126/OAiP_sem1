#include <iostream>
#include "Lib.h"

using namespace std;

int num(char* s) {
    if (s == nullptr || s[0] == '\0') return -1;
    int x = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (!dig(s[i])) return -1;
        x = x * 10 + (s[i] - '0');
    }
    return (x > 0) ? x : -1;
}

void t1() {
    cout << "\n--- Задание 1: Номер слова на k-й позиции ---\n";
    cout << "Введите строку (до 80 символов): ";
    char* s = rds(80);

    int k = -1;
    while (true) {
        cout << "Введите позицию k (k > 0): ";
        char* ks = rds(20);
        k = num(ks);
        delete[] ks;

        if (k > 0) break;
        cout << "Ошибка ввода \n";
    }

    int r = fnd(s, k);

    cout << "\nРезультаты вычислений:\n";
    cout << "Исходная строка: \"" << s << "\"\n";
    if (r == -1) {
        cout << "Ошибка: позиция k превышает длину строки (" << len(s) << ").\n";
    } else if (r == 0) {
        cout << "В позиции k и перед ней нет слов.\n";
    } else {
        cout << "Порядковый номер слова: " << r << "\n";
    }
    cout << "------------------------------------------\n";

    delete[] s;
}

void t2() {
    cout << "\n--- Задание 2: Слова, начинающиеся и оканчивающиеся на гласную ---\n";
    cout << "Введите текст (латиница, до 80 символов): ";
    char* s = rds(80);

    int n = 0;
    char** w = wrd(s, n);

    cout << "\nРезультаты вычислений:\n";
    cout << "Исходный текст: \"" << s << "\"\n";
    cout << "Найденные слова (" << n << "): ";
    if (n == 0) {
        cout << "нет";
    } else {
        for (int i = 0; i < n; i++) {
            cout << w[i];
            if (i + 1 < n) cout << ", ";
        }
    }
    cout << "\n------------------------------------------\n";

    del(w, n);
    delete[] s;
}

void t3() {
    cout << "\n--- Задание 3: Знакопеременная сумма цифр в строке ---\n";
    cout << "Введите строку (до 80 символов): ";
    char* s = rds(80);

    int r = sum(s);

    cout << "\nРезультаты вычислений:\n";
    cout << "Исходная строка: \"" << s << "\"\n";
    cout << "Знакопеременная сумма цифр: " << r << "\n";
    cout << "------------------------------------------\n";

    delete[] s;
}

int main() {
    char rp;

    while (true) {
        cout << "Лабораторная работа №6, Вариант 11: Обработка строк\n";
        cout << "Выполнил студент Садовский Захар, группа 653503\n\n";

        while (true) {
            cout << "Выберите задание (1, 2 или 3): ";
            char* cs = rds(10);
            char c = (len(cs) == 1) ? cs[0] : '0';
            delete[] cs;

            switch (c) {
                case '1':
                    t1();
                    break;
                case '2':
                    t2();
                    break;
                case '3':
                    t3();
                    break;
                default:
                    cout << "Ошибка ввода \n";
                    continue;
            }
            break;
        }

        while (true) {
            cout << "Если хотите завершить программу нажмите 1, если нет 2: ";
            char* rs = rds(10);
            rp = (len(rs) == 1) ? rs[0] : '0';
            delete[] rs;

            if (rp == '1' || rp == '2') break;
            cout << "Ошибка ввода \n";
        }

        if (rp == '1') {
            cout << "Программа завершена" << endl;
            break;
        }
        cout << "\n";
    }

    return 0;
}