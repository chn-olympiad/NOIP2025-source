#include <bits/stdc++.h>

using namespace std;

const long long N = 1e5 + 5, mod = 998244353;

long long inv[N], fac[N], lg[N];

long long D(long long x, long long y) {
    long long sum = 1; 
    for (; y; y /= 2, x = x * x % mod) {
        if (y & 1) {
            sum = sum * x % mod;
        }
    }
    return sum % mod;
}

long long C(long long n, long long m) {
    if (n < m || n < 0 || m < 0) {
        return 0;
    }
    return (fac[n] * inv[m] % mod * inv[n - m] % mod) % mod;
}

long long n, m, a[N];

bool cmp(long long x, long long y) {
    return x > y;
}

void solve() {
    cin >> n >> m;
    for (long long i = 1; i <= n; i++) {
        cin >> a[i];
    }
    sort (a + 1, a + 1 + n, cmp);
    long long ans = 0;
    for (long long x = 1; x < n; x++) {
        long long o = n + 1;
        for (; (a[x + 1] + a[o - 1]) < a[x]; o--) {
        }
        for (long long y = x + 1; y <= n; y++) {
            if ((a[y] * 2) <= a[x]) {
                break;
            }
            if (a[x] == a[y]) {
                continue;
            }
            for (; (a[y] + a[o - 1]) < a[x]; o--) {
            }
            long long cnt = n - o + 1;
            // cout << x << " " << y << " " << C(y - 2, m - 2 - (x - 1)) << "\n";
            ans += (lg[cnt] * C(y - 2, m - 2 - (x - 1)) % mod);
            ans %= mod;
        }
    }
    ans = (lg[n] - ans + mod) % mod;
    ans %= mod;
    cout << ans << "\n";
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    fac[0] = inv[0] = lg[0] = 1;
    for (long long i = 1; i <= (long long)1e5; i++) {
        fac[i] = (fac[i - 1] * i % mod) % mod;
        inv[i] = D(fac[i], mod - 2);
        lg[i] = ((lg[i - 1] * 2ll) % mod);
    }
    long long T;
    for (cin >> T >> T; T--; solve()) {
    }
    return 0;
}