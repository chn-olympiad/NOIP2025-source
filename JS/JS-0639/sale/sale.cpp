#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 5010;

const int Mod = 998244353;

int n, m, a[N];

ll C[N][N], pw[N];

ll ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for (int i = 0; i < N; i++) {
        C[i][0] = 1;
    }
    for (int i = 1; i < N; i++) {
        for (int j = 1; j < N; j++) {
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % Mod;
        }
    }
    pw[0] = 1;
    for (int i = 1; i < N; i++) {
        pw[i] = pw[i - 1] * 2 % Mod;
    }
    int c, tt;
    cin >> c >> tt;
    while (tt--) {
        cin >> n >> m;
        if (m == 1) {
            cout << pw[n] << '\n';
            continue;
        }
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        sort(a + 1, a + 1 + n, greater<int>());
        ans = pw[n];
        a[n + 1] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = i + 1; j <= n + 1; j++) {
                if (a[i + 1] >= a[j] * 2 && j != n + 1) continue;
                int c1 = 0, c2 = 0, c3 = 0;
                for (int k = 1; k < i; k++) {
                    if (a[k] > a[i] + a[j] && a[k] < 2 * a[i]) {
                        c1 += 1;
                    }
                    if (a[k] > 2 * a[i]) c2 += 1;
                    if (a[k] < 2 * a[j]) c3 += 1;
                }
                if (!c1) continue;
                ll tmp = 0;
                if (i <= m) {
                    for (int k = 0; k <= c3 && k + (m - i) <= c2; k++) {
                        tmp = (tmp + (1ll * C[c3][k] * C[c2][k + (m - i)] % Mod)) % Mod;
                    }
                } else {
                    for (int k = 0; k <= c2 && k + (i - m) <= c3; k++) {
                        tmp = (tmp + (1ll * C[c2][k] * C[c3][k + (i - m)] % Mod)) % Mod;
                    }
                }
                if (j == n + 1) {
                    ans = (ans - 1ll * c1 * tmp % Mod * pw[n - i] % Mod + Mod) % Mod;
                } else {
                    ans = (ans - 1ll * c1 * tmp % Mod * pw[n - j] % Mod + Mod) % Mod;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
