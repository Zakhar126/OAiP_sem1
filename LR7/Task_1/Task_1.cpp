#include <iostream>
#include "Lib.h"

using namespace std;

int toInt(char* s) {
    if (s == nullptr || s[0] == '\0') return -1;
    int x = 0;
    // O(n)
    for (int i = 0; s[i] != '\0'; i++) {
        if (!dig(s[i])) return -1;
        x = x * 10 + (s[i] - '0');
    }
    return x;
}

bool isBin(char* s) {
    if (s == nullptr || s[0] == '\0') return false;
    int i = (s[0] == '-' || s[0] == '+') ? 1 : 0;
    if (s[i] == '\0') return false;
    // O(n)
    for (; s[i] != '\0'; i++) {
        if (s[i] != '0' && s[i] != '1') return false;
    }
    return true;
}

void t1() {
    cout << "\n--- Задание 1: Из естественной формы в дополнительный код ---\n";
    char* s = nullptr;
    while (true) {
        cout << "Введите двоичное число (например -1011): ";
        s = rds(256);
        if (isBin(s)) break;
        delete[] s;
        cout << "Ошибка ввода \n";
    }
    char* res = t1Conv(s);
    cout << "Дополнительный код: " << res << "\n";
    delete[] s;
    delete[] res;
}

void t2() {
    cout << "\n--- Задание 2: Сложение в обратном коде ---\n";
    char* a = nullptr;
    char* b = nullptr;
    while (true) {
        cout << "Введите первое двоичное число: ";
        a = rds(256);
        if (isBin(a)) break;
        delete[] a;
        cout << "Ошибка ввода \n";
    }
    while (true) {
        cout << "Введите второе двоичное число: ";
        b = rds(256);
        if (isBin(b)) break;
        delete[] b;
        cout << "Ошибка ввода \n";
    }
    char* res = t2Sum(a, b);
    cout << "Сумма (в естественной форме): " << res << "\n";
    delete[] a;
    delete[] b;
    delete[] res;
}

void t3() {
    cout << "\n--- Задание 3: Сложение и вычитание в СС (2..36) ---\n";
    int base = 0;
    while (true) {
        cout << "Введите основание системы счисления (2..36): ";
        char* bs = rds(10);
        base = toInt(bs);
        delete[] bs;
        if (base >= 2 && base <= 36) break;
        cout << "Ошибка ввода \n";
    }

    cout << "Введите первое число: ";
    char* a = rds(256);
    cout << "Введите второе число: ";
    char* b = rds(256);

    char* sRes = t3Calc(a, b, base, false);
    char* dRes = t3Calc(a, b, base, true);

    cout << "Сумма:    " << sRes << "\n";
    cout << "Разность: " << dRes << "\n";

    delete[] a;
    delete[] b;
    delete[] sRes;
    delete[] dRes;
}

void t4() {
    cout << "\n--- Задание 4: Проверка делимости на 5, 53, 109 ---\n";
    long long x = 0;
    while (true) {
        cout << "Введите целое число (x >= 0): ";
        char* xs = rds(30);
        int ok = 1;
        if (xs[0] == '\0') ok = 0;
        x = 0;
        // O(n)
        for (int i = 0; xs[i] != '\0'; i++) {
            if (!dig(xs[i])) {
                ok = 0;
                break;
            }
            x = x * 10 + (xs[i] - '0');
        }
        delete[] xs;
        if (ok) break;
        cout << "Ошибка ввода \n";
    }

    cout << "Делится на 5:   " << (t4Div(x, 5) ? "ДА" : "НЕТ") << "\n";
    cout << "Делится на 53:  " << (t4Div(x, 53) ? "ДА" : "НЕТ") << "\n";
    cout << "Делится на 109: " << (t4Div(x, 109) ? "ДА" : "НЕТ") << "\n";
}

void t5() {
    cout << "\n--- Задание 5: 240 бочек вина и 5 рабов ---\n";
    int bad = 0;
    while (true) {
        cout << "Введите номер отравленной бочки (1..240): ";
        char* bs = rds(10);
        bad = toInt(bs);
        delete[] bs;
        if (bad >= 1 && bad <= 240) break;
        cout << "Ошибка ввода \n";
    }
    int found = t5Wine(bad);
    cout << "Алгоритм определил отравленную бочку №" << found << "\n";
}

int main() {
    char rp;

    while (true) {
        cout << "Лабораторная работа №7, Вариант 11\n";
        cout << "Выполнил студент Садовский Захар, группа 653503\n\n";

        while (true) {
            cout << "Выберите задание (1, 2, 3, 4 или 5): ";
            char* cs = rds(10);
            char c = (len(cs) == 1) ? cs[0] : '0';
            delete[] cs;
            switch (c) {
                case '1': t1(); break;
                case '2': t2(); break;
                case '3': t3(); break;
                case '4': t4(); break;
                case '5': t5(); break;
                default:
                    cout << "Ошибка ввода \n";
                    continue;
            }
            break;
        }

        cout << "------------------------------------------\n";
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