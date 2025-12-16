#include<bits/stdc++.h>
#define For(i, l, r) for(int i = l, i##end = r; i <= i##end; ++i)
#define rFor(i, r, l) for(int i = r, i##end = l; i >= i##end; --i)
#define all(a) a.begin(), a.end()
#define vect basic_string
#define cmax(a, b) a = max(a, b)
#define cmin(a, b) a = min(a, b)
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = array<int, 2>;
using a3 = array<int, 3>;

const int N = 5e3 + 10, M = 998244353;
int n, m, a[N];
ll C[N][N], pw[N];
void work() {
    cin >> n >> m;
    For(i, 1, n) cin >> a[i];
    a[n + 1] = 0;
    sort(a + 1, a + n + 1, greater<int>());
    ll ans = pw[n], lst = 0;
    int td = 0;
    For(i, 1, n) {
        if(m - (i + 1) < 0 || m - (i + 1) > n) {
            continue;
        }
        int p = i;
        while(a[p] * 2 > a[i]) ++p;
        int k = n + 1;
        ll s = 0;
        For(j, i + 1, p - 1) if(a[i] != a[j]) {
            while(k > p && a[j] + a[k - 1] < a[i]) --k;
            (s += C[j - 2][m - (i + 1)] * pw[n - k + 1]) %= M;
            // cerr << i << " " << j << " " << k << " " << C[j - 2][(m - 2) - i + 1] << " " << pw[n - k + 1] << "\n";
        }
        ans -= s;
    }
    cout << (ans % M + M) % M << "\n";
}
int main() {
#ifdef LOCAL
    freopen(".in", "r", stdin);
    freopen(".out", "w", stdout);
#else
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
#endif
    ios::sync_with_stdio(0), cin.tie(0);
    int c, T;
    cin >> c >> T;
    int n = 5000;
    For(i, 0, n) For(j, C[i][0] = 1, i) {
        C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % M;
    }
    pw[0] = 1;
    For(i, 1, n) pw[i] = pw[i - 1] * 2 % M;
    while(T--) work();
}