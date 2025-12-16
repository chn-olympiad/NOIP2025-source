#include <bits/stdc++.h>

using namespace std;

const int N = 5e3 + 10, mod = 998244353;

int c, t, n, m;
int a[N];

namespace bl {
    struct node {
        int num;
        double b;
        friend bool operator < (node a, node b) {
            if (a.b != b.b)
                return a.b > b.b;
            return ::a[a.num] > ::a[b.num];
        }
    };

    int ans = 0;
    int bk[N];
    node b[N];

    bool solve (void) {
        for (int i = 1; i <= n; i++)
            b[i].b = a[i] * 1.0 / bk[i], b[i].num = i;
        sort(b + 1, b + n + 1);
        int tmp = m, l1 = 0, l2 = 0, f2 = 0;
        for (int i = 1; i <= n; i++)
            if (tmp >= bk[b[i].num]) {
                tmp -= bk[b[i].num];
                if (bk[b[i].num] == 1)
                    l2 = l1, l1 = b[i].num;
            }
            else if (bk[b[i].num] == 2 && !f2)
                f2 = b[i].num;
        return (a[l1] + a[l2] < a[f2] && l1 && l2) || (l1 && tmp && a[f2] > a[l1]);
    }

    void dfs (int x) {
        if (x == n + 1) {
            if (!solve()) {
                ans++;
            }
            return ;
        }
        bk[x] = 1;
        dfs(x + 1);
        bk[x] = 2;
        dfs(x + 1);
    }
};

long long qp (long long x, int p) {
    long long res = 1;
    for (; p; p >>= 1, x = x * x % mod)
        if (p & 1)
            res = res * x % mod;
    return res;
}

int main (void) {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (c == 18 || c == 16)
            cout << qp(2, n) << '\n';
        else if (c >= 7 && c <= 9 || c >= 14 && c <= 15) {
            long long ans = qp(2, n - 1);
            sort(a + 1, a + n + 1, greater<int>());
            for (int i = 2; i <= n; i++) {
                for (int j = i + 1; j <= n; j++)
                    if (a[i] + a[j] > a[1] && a[i] * 2 > a[1] || a[i] + a[j] < a[1] && a[i] * 2 <= a[1] || a[i] + a[j] == a[1])
                        ans = (ans + qp(2, n - j)) % mod;
                if (a[i] * 2 <= a[1])
                    ans = (ans + 1) % mod;
            }
            cout << ans + 1 << '\n';  //加上全都是2的情况
        }
        else {
            bl::ans = 0;
            bl::dfs(1);
            cout << bl::ans << '\n';
        }
    }
    return 0;
}