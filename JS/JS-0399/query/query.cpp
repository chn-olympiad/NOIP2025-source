#include <bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
typedef unsigned long long ULL;
const int N = 5e4 + 5;
int n, a[N], q, b[N], ans[N], Q[N], hh, tt;
int read() {
    int f = 1, res = 0; char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        res = (res << 1) + (res << 3) + ch - '0';
        ch = getchar();
    }
    return res * f;
}
void write(ULL now) {
    if (now < 0) putchar('-'), now = -now;
    if (now >= 10) write(now / 10);
    putchar(now % 10 + '0');
}
inline void solve_A(int k) {
    for (int i = 1; i <= n; ++ i) b[i] = -inf;
    int now = 0;
    for (int i = 1; i <= n; ++ i) {
        now = now + a[i];
        if (i >= k) b[i - k + 1] = now, now -= a[i - k + 1];
    }
    hh = 0, tt = -1;
    for (int i = 1; i <= n; ++ i) {
        if (hh <= tt && Q[hh] <= i - k) hh ++ ;
        while (hh <= tt && b[Q[tt]] < b[i]) tt -- ;
        Q[++ tt] = i;
        ans[i] = max(ans[i], b[Q[hh]]);
    }
}
signed main(void) {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = read();
    for (int i = 1; i <= n; ++ i) a[i] = read();
    q = read();
    while (q -- ) {
        for (int i = 1; i <= n; ++ i) ans[i] = -inf;
        int l, r; l = read(); r = read();
        for (int len = l; len <= r; ++ len) 
            solve_A(len);
        ULL res = 0;
        for (int i = 1; i <= n; ++ i) res = res ^ ((ULL)i * ans[i]);
        write(res); putchar('\n');
    }
    return 0;
}