/*
META:
BJ-0509 sale.cpp T2
Status=Locked,Problem understanding error
Score Guess=0
*/
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;

int C, T;
int n;
long long m;

long long a[5005];
int b[5005];
int c[5005];

long long fsread() {
    long long x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9') {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return x * f;
}

bool cmp(int x, int y) {
    if (a[x] / c[x] != a[y] / c[y]) return a[x] / c[x] > a[y] / c[y];
    if (a[x] != a[y]) return a[x] > a[y];
    return x < y;
}

long long tmp = 0, cnt = 0;
void mk(int x, bool fl) {
    if (x > n) {
        //printf("checking ");
        //for (int i = 1; i <= n; i++) printf("%d", c[i]);
        //printf(": ");
        for (int i = 1; i <= n; i++) b[i] = i;
        sort(b + 1, b + n + 1, cmp);
        //printf("b=");
        //for (int i = 1; i <= n; i++) printf("%d, ", b[i]);
        //printf("\n");
        long long ans = 0, mm = m;
        for (int i = 1; i <= n; i++) {
            if (mm < c[b[i]]) continue;
            //printf("buy:%d, mm=%d, c=%d, a=%d\n", b[i], mm, c[b[i]], a[b[i]]);
            mm -= c[b[i]];
            ans += a[b[i]];
        }
        //printf("%lld", ans);
        if (ans > tmp) {
            //printf("!");
            tmp = ans;
            cnt = 1;
        }
        else if (ans == tmp) cnt = (cnt + 1) % 998244353;
        //printf("\n");
        return;
    }
    c[x] = 1;
    mk(x + 1, fl);
    c[x] = 2;
    mk(x + 1, fl);
    return;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    C = fsread();
    T = fsread();
    while (T--) {
        tmp = 0;
        cnt = 0;
        n = fsread();
        m = fsread();
        for (int i = 1; i <= n; i++) {
            a[i] = fsread();
            a[i] *= 2;
        }
        mk(1, false);
        cout << cnt << endl;
    }
    return 0;
}

