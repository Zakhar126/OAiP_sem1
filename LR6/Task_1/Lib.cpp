#include "Lib.h"
#include <iostream>

using namespace std;

int len(char* s) {
    if (s == nullptr) return 0;
    int n = 0;
    while (s[n] != '\0') n++;
    return n;
}

bool vow(char c) {
    char v[] = "AEIOUYaeiouy";
    for (int i = 0; v[i] != '\0'; i++) {
        if (c == v[i]) return true;
    }
    return false;
}

bool let(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

bool dig(char c) {
    return (c >= '0' && c <= '9');
}

char* rds(int m) {
    char* b = new char[m + 1];
    int i = 0;
    int c = getchar();

    while (c != '\n' && c != EOF) {
        if (i < m) {
            b[i] = (char)c;
            i++;
        }
        c = getchar();
    }
    b[i] = '\0';
    return b;
}

int fnd(char* s, int k) {
    if (s == nullptr || k <= 0) return -1;
    int l = len(s);
    if (k > l) return -1;

    int n = 0;
    bool w = false;
    for (int i = 0; i < k; i++) {
        if (s[i] != ' ') {
            if (!w) {
                w = true;
                n++;
            }
        } else {
            w = false;
        }
    }
    return n;
}

char** wrd(char* s, int& n) {
    n = 0;
    if (s == nullptr) return nullptr;

    int l = len(s);
    char** r = new char*[l / 2 + 2];

    int i = 0;
    while (i < l) {
        while (i < l && !let(s[i])) i++;
        if (i >= l) break;

        int a = i;
        while (i < l && let(s[i])) i++;
        int b = i - 1;

        if (vow(s[a]) && vow(s[b])) {
            int wl = b - a + 1;
            r[n] = new char[wl + 1];
            for (int j = 0; j < wl; j++) {
                r[n][j] = s[a + j];
            }
            r[n][wl] = '\0';
            n++;
        }
    }
    return r;
}

void del(char** w, int n) {
    if (w == nullptr) return;
    for (int i = 0; i < n; i++) delete[] w[i];
    delete[] w;
}

int sum(char* s) {
    if (s == nullptr) return 0;

    int res = 0;
    int sg = 1;

    for (int i = 0; s[i] != '\0'; i++) {
        if (dig(s[i])) {
            res += sg * (s[i] - '0');
            sg = -sg;
        }
    }
    return res;
}