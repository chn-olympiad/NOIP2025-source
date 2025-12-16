#include <bits/stdc++.h>
using namespace std;
constexpr int mod = 998244353;
constexpr int N = 5005;
int id, T, pow2[N];
int fac[N], invfac[N];
int n, m, a[N];
inline int Comb(int x, int y) {
    if (y > x || y < 0) return 0;
    return 1LL * fac[x] * invfac[y] % mod * invfac[x - y] % mod;
}
inline int Pow(int x, int y) {
    int ans = 1;
    while (y) {
        if (y & 1) ans = 1LL * ans * x % mod;
        x = 1LL * x * x % mod, y >>= 1;
    }
    return ans;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> id >> T;
    pow2[0] = 1, fac[0] = 1;
    for (int i = 1; i <= 5000; i++)
        pow2[i] = (pow2[i - 1] << 1) % mod,
        fac[i] = 1LL * fac[i - 1] * i % mod;
    invfac[5000] = Pow(fac[5000], mod - 2);
    for (int i = 5000; i >= 1; i--)
        invfac[i - 1] = 1LL * invfac[i] * i % mod;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + n + 1, greater<int>());
        int ans = 0;
        for (int i = 1; i <= n && i <= m - 1; i++) {
            int s = n + 1;
            for (int j = i + 1; j <= n; j++) {
                if (a[j] == a[i]) continue;
                if (a[j] <= a[i] / 2) break;
                // find s : a[s] < a[i] - a[j]
                while (a[s-1] < a[i] - a[j]) s--;
                ans = (ans + 1LL * Comb(j - 2, m - i - 1) * pow2[n - s + 1] % mod) % mod;
            }
        }
        cout << ((pow2[n] - ans) % mod + mod) % mod << endl;
    }
    return 0;
}
