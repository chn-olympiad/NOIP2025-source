#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5005, mod = 998244353;
int sid, T, n, m;
int c[maxn][maxn], pw[maxn];
int a[maxn];
int ans;
int C(int n, int m) {
    if (m < 0 || m > n) return 0;
    return c[n][m];
}
int solve(int y, int z) {return C(n - y - 1, m - 2 - (n - z)) % mod;}
void work() {
    cin >> n >> m; ans = 0;
    for (int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + 1 + n);
    for (int y = 1; y <= n; y++) {
        int x = -1;
        for (int z = y + 1; z <= n; z++) {
            if (a[y] * 2 <= a[z]) continue;
            while (x + 1 < y && a[x + 1] + a[y] < a[z]) x++;
            if (x >= 0) ans = (ans + solve(y, z) * pw[x]) % mod;
        }
    }
    cout << (pw[n] - ans + mod) % mod << '\n';
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> sid >> T;
    pw[0] = 1;
    for (int i = 1; i <= 5000; i++) pw[i] = pw[i - 1] * 2 % mod;
    for (int i = 0; i <= 5000; i++) {
        c[i][0] = 1;
        for (int j = 1; j <= i; j++) c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
    }
    while (T--) work();
    cerr << clock() * 1. / CLOCKS_PER_SEC << '\n';
    return 0;
}