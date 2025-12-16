#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int n, m;
int a[5005];
long long fac[100005], inv[100005];
inline long long cnm(int n, int m) {
    if(m > n || n < 0 || m < 0) return 0;
    return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
inline long long qmi(long long a, long long b, long long ret = 1) {
    for(; b; b >>= 1, a = a * a % mod) if(b & 1) ret = ret * a % mod;
    return ret;
}
long long q2[100005];
namespace solution {
    inline long long calc(int n, int m, int k) {
        return cnm(n + m, k - n);
    }
    void mian() {
        long long ans = qmi(2, n);
        int p = 1;
        for(int i = 2; i <= n; i++) {
            while(p <= n && a[p] >= a[i] * 2) p++;
            int q = n;
            while(a[q] + a[i] < a[p] && q > i) q--;
            for(int j = p; j < i; j++) {
                if(a[j] <= a[i]) break;
                while(a[q] + a[i] >= a[j] && q <= n) q++;
                ans = (ans - calc(j - 1, i - j - 1, m - 2) * q2[n - q + 1] % mod + mod) % mod;
            }
        }
        cout << ans << endl;
    }
}
int TEST_CASE, t;
inline void solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + 1 + n, greater<>());
    solution::mian();
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    q2[0] = 1;
    for(int i = 1; i <= 5005; i++) q2[i] = (q2[i - 1] << 1) % mod;
    fac[0] = 1;
    for(int i = 1; i <= 100000; i++) fac[i] = fac[i - 1] * i % mod;
    inv[100000] = qmi(fac[100000], mod - 2);
    for(int i = 100000 - 1; i >= 0; i--) inv[i] = inv[i + 1] * (i + 1) % mod;

    cin >> TEST_CASE >> t;
    while(t--) solve();



    return 0;
}