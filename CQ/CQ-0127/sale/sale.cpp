#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
constexpr int Mod = 998244353;

int n, m, a[5005], b[5005], lsh[10005], ln, C[5005][5005], f[5005][10005], g[5005], ct[5005], pw[5005];
int d1[5005], d2[5005], rs;

void solve() {
    ln = 0;
    rs = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], b[i] = a[i], lsh[++ln] = a[i], lsh[++ln] = a[i] * 2;
    sort(lsh + 1, lsh + ln + 1);
    ln = unique(lsh + 1, lsh + ln + 1) - lsh - 1;
    // sort(b + 1, b + n + 1);
    // int N = unique(b + 1, b + n + 1) - b - 1;
    // for (int i = 1; i <= n; i++) ct[lower_bound(b + 1, b + N + 1, a[i]) - b]++;
    // n = N;
    // swap(a, b);
    sort(a + 1, a + n + 1, greater<int>());
    for (int i = 1; i <= n; i++) d1[i] = lower_bound(lsh + 1, lsh + ln + 1, a[i] * 2) - lsh, d2[i] = lower_bound(lsh + 1, lsh + ln + 1, a[i]) - lsh;
    for (int i = 0; i <= n; i++) for (int j = 0; j <= m; j++) f[i][j] = 0;
    f[0][0] = 1;
    for (int i = 1, l1 = 1, l2 = 1; i <= n; i++) {
        for (int j = 0; j <= n; j++) g[j] = 0;
        while (l1 <= n && a[l1] >= a[i]) ++l1;
        while (l2 <= n && a[l2] * 2 > a[i]) ++l2;
        if (l1 > n || l2 > n) break;
        for (int j = 0; j < m - 1; j++) if (f[i - 1][j]) {
            for (int k = l2 - 1, l = l2; k >= l1 + m - 1 - j - 1; k--) {
                // cerr << k 
                int d = (ll)C[k - l1][m - 1 - j - 1] * pw[l2 - l1 - 1] % Mod;
                int x = a[i] - a[k];
                while (l <= n && a[l] > x) ++l;
                if (l > n) break;
                int t = (ll)d * pw[l - l2] % Mod * pw[n - l + 1] % Mod;
                rs = (rs + (ll)f[i - 1][j] * t) % Mod;
            }
        }
        // cerr << i << '\n';
        for (int j = m; j >= 1; j--) {
            f[i][j] = (f[i][j] + f[i - 1][j - 1]) % Mod;
            if (j - 1) f[i][j] = (f[i][j] + f[i - 1][j - 2]) % Mod;
        }
    }
    cout << (pw[n] - rs + Mod) % Mod << '\n';
}

signed main() {
#ifdef LARRIX
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
#endif
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    for (int i = 0; i <= 5000; i++) {
        pw[i] = i == 0 ? 1 : pw[i - 1] * 2 % Mod;
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % Mod;
    }
    int T; cin >> *new int >> T;
    while (T--) solve();
    return 0;
}
/*
g++ -o sale sale.cpp -std=c++14 -O2 -DLARRIX ; if [ $? -eq 0 ]; then /usr/bin/time -f "%es, %MKB" ./sale ; fi
*/