#include <bits/stdc++.h>
#define lowbit(x) ((x) & - (x))
#define ull unsigned long long
#define pii pair<int, int>
#define pb push_back
#define ll long long
#define fir first
#define sec second
using namespace std;

template<typename T> inline void write(T x, int f = -1) {
    if (x < 0) putchar('-'), x = -x;
    static short Stack[50], top(0);
    do Stack[++ top] = x % 10, x /= 10; while (x);
    while (top) putchar(Stack[top --] | 48);
    if (~ f) putchar(f ? '\n' : ' ');
}

const int N = 5e4 + 5;
int n, q, a[N], l[N], r[N];
ll sum[N], ans[N];

namespace A {
    int L, R, p[N];
    ll val[N];

    void calc(int k) {
        L = 1, R = 0;
        for (int i = 1; i <= n - k + 1; i ++)
            val[i] = sum[i + k - 1] - sum[i - 1];
        for (int i = n - k + 2; i <= n; i ++)
            val[i] = - 1e18;
        for (int i = 1; i <= n; i ++) {
            while (L <= R && p[L] <= i - k) L ++;
            while (L <= R && val[p[R]] <= val[i]) R --;
            p[++ R] = i, ans[i] = val[p[L]];
        }
    }

    void solve() {
        for (int i = 1; i <= q; i ++) {
            ull tot = 0; calc(l[i]);
            for (int j = 1; j <= n; j ++)
                tot ^= (ull)(ans[j]) * (ull)(j);
            write(tot, 1);
        }
    }
}

namespace B {
    ll res[N][33][33];

    void solve() {
        for (int i = 1; i <= 32; i ++) {
            A::calc(i);
            for (int j = 1; j <= n; j ++)
                res[j][i][i] = ans[j];
        }

        for (int i = 1; i <= n; i ++)
            for (int j = 1; j <= 32; j ++)
                for (int k = j + 1; k <= 32; k ++)
                    res[i][j][k] = max(res[i][j][k - 1], res[i][k][k]);

        for (int i = 1; i <= q; i ++) {
            ull tot = 0;
            for (int j = 1; j <= n; j ++)
                tot ^= (ull)(res[j][l[i]][r[i]]) * (ull)(j);
            write(tot, 1);
        }
    }
}

namespace bruteforce {
    const int M = 3e3 + 5;
    ll res[M][M];

    void solve() {
        for (int i = 1; i <= n; i ++) {
            A::calc(i);
            for (int j = 1; j <= n; j ++)
                res[j][i] = ans[j];
        }

        for (int i = 1; i <= q; i ++) {
            ull tot = 0;
            for (int j = 1; j <= n; j ++) {
                ll mx = - 1e18;
                for (int t = l[i]; t <= r[i]; t ++)
                    mx = max(mx, res[j][t]);
                tot ^= (ull)(mx) * (ull)(j);
            }
            write(tot, 1);
        }
    }
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    scanf("%d", &n);
    for (int i = 1; i <= n; i ++) {
        scanf("%d", &a[i]);
        sum[i] = sum[i - 1] + a[i];
    }

    scanf("%d", &q); bool flag = 1;
    for (int i = 1; i <= q; i ++) {
        scanf("%d %d", &l[i], &r[i]);
        flag &= (l[i] == r[i]);
    }

    if (n <= 3000) bruteforce::solve();
    else if (flag) A::solve();
    else B::solve();


    return 0;
}
