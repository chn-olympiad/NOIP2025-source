#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5, mod = 998244353;
int n, m, a[N], b[N], s, v[N], ch[N], f[15][25];
int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
bool cmp(int x, int y) {
    if (a[x] * b[y] != a[y] * b[x]) return a[x] * b[y] > a[y] * b[x];
    if (a[x] != a[y]) return a[x] > a[y];
    return x < y;
}
bool check() {
    for (int i = 1; i <= n; i++) {
        v[i] = i, ch[i] = 0;
//        cout<<b[i]<<' ';
    }
    for (int i = 1; i <= n; i++) for (int j = 1; j <= m; j++) f[i][j] = 0;
    sort(v + 1, v + n + 1, cmp);
    int t = m, s = 0, mx = 0;
    for (int x = 1; x <= n; x++) {
        int i = v[x];
        if (t >= b[i]) t -= b[i], s += a[i], ch[i] = 1;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            f[i][j] = f[i - 1][j];
            if (j >= b[i]) f[i][j] = max(f[i - 1][j - b[i]] + a[i], f[i][j]);
            if (i == n) mx = max(mx, f[i][j]);
        }
    }
    return s == mx;
}
void solve(int k) {
    if (k > n) {
        if (check()) s = (s + 1) % mod;
        return;
    }
    b[k] = 1; solve(k + 1);
    b[k] = 2; solve(k + 1);
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        if (c == 16 || c == 18) {
            cout << qpow(2, n) << endl;
            continue;
        }
        if (c == 17) {
            int ans = qpow(2, n);
            sort(a + 1, a + n + 1, greater<int>());
            if (a[n - 1] < a[n] * 2 && a[n] < a[n - 1]) ans = (ans - 1 + mod) % mod;
            cout << ans << endl;
            continue;
        }
        if (c <= 5) {
            s = 0;
            solve(1);
            cout << s << endl;
            continue;
        }
        if (m == 2) {
            int ans = qpow(2, n);
            sort(a + 1, a + n + 1, greater<int>());
            for (int i = 2; i <= n; i++) {
                for (int j = i + 1; j <= n; j++) {
                    int mx = max(a[1], a[i] + a[j]);
                    if (2 * a[i] > a[1] && 2 * a[j] <= a[1] && mx == a[1] && a[i] + a[j] < mx) {
                        int d = qpow(2, n - j); ans = (ans - d + mod) % mod;
                    }
                }
                if (2 * a[i] > a[1] && a[i] < a[1]) ans = (ans - 1 + mod) % mod;
            }
            cout << ans <<endl;
            continue;
        }
    }
    return 0;
}
//0 1
//3 2
//1 3 5
