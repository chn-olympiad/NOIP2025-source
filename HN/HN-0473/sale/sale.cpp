#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5010, mod = 998244353;

int tp, T, n, m, a[N], w[N], id[N];
ll ans, inv[N], fact[N], factinv[N], P[N], dp[N][2 * N];

ll C(int n, int m) {
    return fact[n] * factinv[m] % mod * factinv[n - m] % mod;
}

ll F() {
    ll ret = 0;
    fill(dp[0] + 1, dp[0] + m + 1, -1e18);
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            dp[i][j] = dp[i - 1][j];
            if (j >= w[i]) dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
            if (i == n) ret = max(ret, dp[i][j]);
        }
    }
    return ret;
}

void dfs(int t) {
    if (t == n + 1) {
        sort(id + 1, id + n + 1, [](int i, int j) {return a[i] * w[j] == a[j] * w[i] ? (a[i] == a[j] ? i < j : a[i] > a[j]) : a[i] * w[j] > a[j] * w[i];});
        ll tmp = m, res = 0;
        for (int i = 1; i <= n; i++) {
            if (m >= w[id[i]]) res += a[id[i]], m -= w[id[i]];
        }
        m = tmp;
        if (F() == res) ans++;
        return ;
    }
    w[t] = 1, dfs(t + 1);
    w[t] = 2, dfs(t + 1);
}

void Solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], id[i] = i;
    if (n <= 10) {
        ans = 0, dfs(1), cout << ans << '\n';
    } else {
        ans = 0, sort(a + 1, a + n + 1);
        for (int i = 1; i <= n; i++) {
            if (a[i] < a[n] && a[i] * 2 > a[n]) {
                int pos = i - 1;
                while (pos && a[i] + a[pos] >= a[n]) pos--;
                (ans += P[pos]) %= mod;
            }
        }
        cout << (P[n] + mod - ans) % mod << '\n';
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    inv[1] = 1;
    for (int i = 2; i < N; i++) {
        inv[i] = (mod - mod / i) * inv[mod % i] % mod;
    }
    fact[0] = factinv[0] = P[0] = 1;
    for (int i = 1; i < N; i++) {
        fact[i] = fact[i - 1] * i % mod;
        factinv[i] = factinv[i - 1] * inv[i] % mod;
        P[i] = P[i - 1] * 2 % mod;
    }

    cin >> tp >> T;
    while (T--) Solve();
    return 0;
}