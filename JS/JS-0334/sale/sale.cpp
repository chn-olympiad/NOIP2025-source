# include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
const int N = 5000;
int c, t;
long long n, m;
long long f[5050], g[5050];
long long a[N + 10];

inline void init() {
    f[0] = 1, g[0] = 1;
    for (int i = 1; i <= 5001; i ++) {
        f[i] = (f[i - 1] << 1) % mod;
        g[i] = (g[i - 1] * i) % mod;
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    init();
    while (t --) {
        scanf("%lld%lld", &n, &m);
        for (int i = 1; i <= n; i ++) {
            scanf("%lld", &a[i]);
        }
        cout << f[n] << endl;
    }
    return 0;
}

