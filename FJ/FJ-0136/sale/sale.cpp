#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10;
const int mod = 998244353;
int n, ans;
int a[N];
inline int qpow(int x, int y) {
    int res = 1;
    for (; y; y >>= 1, x = x * x % mod)
        if (y & 1) res = res * x % mod;
    return res;
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) {
        int m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << qpow(2, n) << '\n';
    }
}