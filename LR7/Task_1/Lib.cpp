#include "Lib.h"
#include <iostream>

using namespace std;

int len(char* s) {
    if (s == nullptr) return 0;
    int n = 0;
    // O(n)
    while (s[n] != '\0') n++;
    return n;
}

bool dig(char c) {
    return (c >= '0' && c <= '9');
}

char* rds(int m) {
    char* b = new char[m + 1];
    int i = 0;
    int c = getchar();
    // O(m)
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

char* normBin(char* s, int w, bool& neg) {
    neg = (s[0] == '-');
    int st = (s[0] == '-' || s[0] == '+') ? 1 : 0;
    int l = len(s);
    int dLen = l - st;

    char* r = new char[w + 1];
    // O(w)
    for (int i = 0; i < w; i++) r[i] = '0';
    r[w] = '\0';

    // O(dLen)
    for (int i = 0; i < dLen; i++) {
        r[w - 1 - i] = s[l - 1 - i];
    }
    return r;
}

char* toInv(char* mag, int w, bool neg) {
    char* r = new char[w + 1];
    r[w] = '\0';
    // O(w)
    for (int i = 0; i < w; i++) {
        if (!neg) r[i] = mag[i];
        else r[i] = (mag[i] == '0') ? '1' : '0';
    }
    if (neg) r[0] = '1';
    return r;
}

char* toDop(char* mag, int w, bool neg) {
    bool zero = true;
    // O(w)
    for (int i = 0; i < w; i++) {
        if (mag[i] == '1') zero = false;
    }
    if (zero) neg = false;

    char* r = toInv(mag, w, neg); // O(w)
    if (neg) {
        int c = 1;
        // O(w)
        for (int i = w - 1; i >= 0; i--) {
            int sum = (r[i] - '0') + c;
            r[i] = (char)('0' + (sum % 2));
            c = sum / 2;
        }
    }
    return r;
}

char* t1Conv(char* s) {
    int l = len(s); // O(n)
    int w = l + 2;
    bool neg = false;
    char* mag = normBin(s, w, neg); // O(n)
    char* res = toDop(mag, w, neg); // O(n)
    delete[] mag;
    return res;
}

char* t2Sum(char* a, char* b) {
    int la = len(a); // O(n)
    int lb = len(b); // O(m)
    int w = ((la > lb) ? la : lb) + 3;

    bool na = false, nb = false;
    char* ma = normBin(a, w, na); // O(w)
    char* mb = normBin(b, w, nb); // O(w)

    char* ia = toInv(ma, w, na); // O(w)
    char* ib = toInv(mb, w, nb); // O(w)

    char* sum = new char[w + 1];
    sum[w] = '\0';
    int c = 0;
    // O(w)
    for (int i = w - 1; i >= 0; i--) {
        int v = (ia[i] - '0') + (ib[i] - '0') + c;
        sum[i] = (char)('0' + (v % 2));
        c = v / 2;
    }
    if (c == 1) {
        // O(w)
        for (int i = w - 1; i >= 0; i--) {
            int v = (sum[i] - '0') + c;
            sum[i] = (char)('0' + (v % 2));
            c = v / 2;
        }
    }

    bool negRes = (sum[0] == '1');
    char* magRes = new char[w + 1];
    magRes[w] = '\0';
    // O(w)
    for (int i = 0; i < w; i++) {
        if (!negRes) magRes[i] = sum[i];
        else magRes[i] = (sum[i] == '0') ? '1' : '0';
    }

    int first = 0;
    // O(w)
    while (first < w - 1 && magRes[first] == '0') first++;

    bool isZero = (first == w - 1 && magRes[first] == '0');
    int outLen = (w - first) + ((negRes && !isZero) ? 1 : 0);
    char* out = new char[outLen + 1];
    int p = 0;
    if (negRes && !isZero) {
        out[p++] = '-';
    }
    // O(w)
    for (int i = first; i < w; i++) out[p++] = magRes[i];
    out[p] = '\0';

    delete[] ma; delete[] mb;
    delete[] ia; delete[] ib;
    delete[] sum; delete[] magRes;
    return out;
}

int chVal(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;
    return -1;
}

char valCh(int v) {
    if (v < 10) return (char)('0' + v);
    return (char)('A' + (v - 10));
}

int cmpAbs(char* a, int sa, int la, char* b, int sb, int lb) {
    // O(la)
    while (sa < la - 1 && a[sa] == '0') sa++;
    // O(lb)
    while (sb < lb - 1 && b[sb] == '0') sb++;
    int da = la - sa;
    int db = lb - sb;
    if (da != db) return (da > db) ? 1 : -1;
    // O(da)
    for (int i = 0; i < da; i++) {
        int va = chVal(a[sa + i]);
        int vb = chVal(b[sb + i]);
        if (va != vb) return (va > vb) ? 1 : -1;
    }
    return 0;
}

char* addAbs(char* a, int sa, int la, char* b, int sb, int lb, int base) {
    int da = la - sa, db = lb - sb;
    int m = ((da > db) ? da : db) + 1;
    char* r = new char[m + 1];
    r[m] = '\0';
    int c = 0;
    // O(m)
    for (int i = 0; i < m; i++) {
        int va = (i < da) ? chVal(a[la - 1 - i]) : 0;
        int vb = (i < db) ? chVal(b[lb - 1 - i]) : 0;
        int s = va + vb + c;
        r[m - 1 - i] = valCh(s % base);
        c = s / base;
    }
    return r;
}

char* subAbs(char* a, int sa, int la, char* b, int sb, int lb, int base) {
    int da = la - sa, db = lb - sb;
    char* r = new char[da + 1];
    r[da] = '\0';
    int br = 0;
    // O(da)
    for (int i = 0; i < da; i++) {
        int va = chVal(a[la - 1 - i]) - br;
        int vb = (i < db) ? chVal(b[lb - 1 - i]) : 0;
        if (va < vb) {
            va += base;
            br = 1;
        } else {
            br = 0;
        }
        r[da - 1 - i] = valCh(va - vb);
    }
    return r;
}

char* t3Calc(char* a, char* b, int base, bool isSub) {
    bool na = (a[0] == '-');
    bool nb = (b[0] == '-');
    if (isSub) nb = !nb;

    int sa = (a[0] == '-' || a[0] == '+') ? 1 : 0;
    int sb = (b[0] == '-' || b[0] == '+') ? 1 : 0;
    int la = len(a); // O(n)
    int lb = len(b); // O(m)
    
    char* raw = nullptr;
    bool negRes = false;

    if (na == nb) {
        raw = addAbs(a, sa, la, b, sb, lb, base); // O(max(n, m))
        negRes = na;
    } else {
        int cmp = cmpAbs(a, sa, la, b, sb, lb); // O(max(n, m))
        if (cmp >= 0) {
            raw = subAbs(a, sa, la, b, sb, lb, base); // O(n)
            negRes = (cmp == 0) ? false : na;
        } else {
            raw = subAbs(b, sb, lb, a, sa, la, base); // O(m)
            negRes = nb;
        }
    }

    int lr = len(raw); // O(max(n, m))
    int f = 0;
    // O(lr)
    while (f < lr - 1 && raw[f] == '0') f++;

    bool isZero = (f == lr - 1 && raw[f] == '0');
    int outL = (lr - f) + ((negRes && !isZero) ? 1 : 0);
    char* out = new char[outL + 1];
    int p = 0;
    if (negRes && !isZero) out[p++] = '-';
    // O(lr)
    for (int i = f; i < lr; i++) out[p++] = raw[i];
    out[p] = '\0';

    delete[] raw;
    return out;
}

long long bitAdd(long long x, long long y) {
    // O(log y)
    while (y != 0) {
        long long c = (x & y) << 1;
        x = x ^ y;
        y = c;
    }
    return x;
}

bool t4Div(long long x, int p) {
    if (x == 0) return true;
    long long lim = (long long)p << 2;
    // O(log x)
    while (x > lim) {
        long long q = x >> 2;
        long long r = x & 3;
        long long k = 0;
        if (p == 5) k = r << 2;
        else if (p == 53) k = bitAdd(r << 5, r << 3);
        else if (p == 109) k = bitAdd(bitAdd(r << 6, r << 4), r << 1);
        x = bitAdd(q, k);
    }
    long long p1 = p;
    long long p2 = p1 << 1;
    long long p3 = bitAdd(p2, p1);
    long long p4 = p1 << 2;
    return (x == p1 || x == p2 || x == p3 || x == p4);
}

int t5Wine(int bad) {
    int slaves[5] = {0, 0, 0, 0, 0};

    // O(240 * 5)
    for (int b = 1; b <= 240; b++) {
        int t = b - 1;
        // O(5)
        for (int s = 0; s < 5; s++) {
            int rem = t % 3;
            t /= 3;
            if (rem == 0 && b == bad) {
                slaves[s] = 1;
            }
        }
    }

    // O(240 * 5)
    for (int b = 1; b <= 240; b++) {
        int t = b - 1;
        // O(5)
        for (int s = 0; s < 5; s++) {
            int rem = t % 3;
            t /= 3;
            if (slaves[s] == 0 && rem == 1 && b == bad) {
                slaves[s] = 2;
            }
        }
    }
    int ans = 0;
    int p3 = 1;
    // O(5)
    for (int s = 0; s < 5; s++) {
        int d = 2;
        if (slaves[s] == 1) d = 0;
        else if (slaves[s] == 2) d = 1;
        ans += d * p3;
        p3 *= 3;
    }
    return ans + 1;
}