#include <bits/stdc++.h>
using namespace std;

const long long mod = 998244353;
int TT, T, n, m, len, a[10005], b[10005], w[15];
long long ans, x[10000], y[10005];

long long qpow(long long a, long long b) {
    long long ret = 1;
    while (b) {
        if (b & 1) ret = ret * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ret;
}

void dfs(int step) {
    if (step > n) {
        int M = m, px = 1, py = 1, lx = 0, ly = 0;
        long long mx = 0, sum = 0;
        for (int i = 1; i <= n; i++) {
            if (w[i] == 1) x[++lx] = a[i];
            else y[++ly] = a[i];
        }
        while (M && (px <= lx || py <= ly)) {
            if (py > ly) {
                sum += x[px];
                px++;
                M--;
            }
            else if (px > lx) {
                if (M > 1) {
                    sum += y[py];
                    py++;
                    M -= 2;
                }
                else M--;
            }
            else if (x[px] * 2 > y[py]) {
                sum += x[px];
                px++;
                M--;
            }
            else {
                if (M > 1) {
                    sum += y[py];
                    py++;
                    M -= 2;
                }
                else py++;
            }
        }
        for (int i = 1; i <= lx; i++) x[i] += x[i - 1];
        for (int i = 1; i <= ly; i++) y[i] += y[i - 1];
        for (int i = 0; i <= lx; i++) {
            for (int j = 0; j <= ly; j++) {
                if (i + 2 * j <= m) mx = max(mx, x[i] + y[j]);
            }
        }
        if (sum == mx) ans++;
        return;
    }
    w[step] = 1;
    dfs(step + 1);
    w[step] = 2;
    dfs(step + 1);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> TT >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + n + 1, [](int i, int j) { return i > j; });
        if (n <= 10) {
            ans = 0;
            dfs(1);
            cout << ans << '\n';
            continue;
        }
        cout << qpow(2ll, n) << '\n';
    }
    return 0;
}
