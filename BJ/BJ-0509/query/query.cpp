/*
META:
BJ-0509 query.cpp T4
Status=Locked,Give up
Score Guess=5
E1 AC
E2 TLE
*/
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;

int n, q;
long long a[50005], s[50005];

long long fsread() {
    long long x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while ('0' <= c && c <= '9') {
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = fsread();
    for (int i = 1; i <= n; i++) a[i] = fsread();
    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    q = fsread();
    while (q--) {
        int x, y;
        x = fsread();
        y = fsread();
        unsigned long long ans = 0;
        for (int i = 1; i <= n; i++) {
            long long cnt = -1e18;
            for (int l = max(i - y + 1, 1); l <= i; l++) {
                for (int r = max(i, l + x - 1); r <= l + y - 1 && r <= n; r++) {
                    //printf("scan: [%d, %d]\n", l, r);
                    cnt = max(cnt, s[r] - s[l - 1]);
                }
            }
            //printf("ans of i=%d is %lld\n", i, cnt);
            cnt *= i;
            if (cnt < 0) cnt += (1LL << 64);
            ans = ans ^ cnt;
        }
        cout << ans << endl;
    }
    return 0;
}

