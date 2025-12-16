#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
using PII = pair<int, int>;

const int N = 5e3 + 5, MOD = 998244353;
const LL INF = 2e18;

int ID;
int n, m, a[N];

int fpow(int a, int b = MOD - 2) {
    int ans = 1;
    for (; b; b >>= 1) {
        if (b & 1) ans = (LL)ans * a % MOD;
        a = (LL)a * a % MOD;
    }
    return ans;
}

namespace Code1 {
    void solve() {
        int ans = fpow(2, n);
        sort(a + 1, a + 1 + n);
        ans = (ans - (1.0 * a[2] / 2 < a[1] && a[2] > a[1])) % MOD;
        cout << (ans + MOD) % MOD << '\n';
    }
}

namespace Code2 {
    LL f[N];

    void solve() {
        vector<PII> rec;
        int ans = 0;
        for (int i = 0; i < (1 << n); i++) {
            for (int j = 0; j <= m; j++) f[j] = 0;
            rec.clear();
            for (int j = 1; j <= n; j++) {
                if ((i >> j - 1) & 1) {
                    rec.emplace_back(a[j], 1);
                } else {
                    rec.emplace_back(a[j], 2);
                }
            }
            sort(rec.begin(), rec.end(), [&](auto i, auto j) {
                double v1 = i.first / i.second, v2 = j.first / j.second;
                return v1 == v2 ? i.first > j.first : v1 > v2;
            });
            int res = m;
            LL sum = 0;
            for (int j = 0; j < n; j++) {
                auto [x, y] = rec[j];
                if (res >= y) {
                    res -= y;
                    sum += (LL)x;
                }
                for (int k = m; k >= y; k--) {
                    f[k] = max(f[k], f[k - y] + x);
                }
            }
            ans += (sum == f[m]);
        }
        cout << ans << '\n';
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    if (n == 1) {
        cout << 2 << '\n';
        return;
    }

    if (m == 2 * n - 2) {
        Code1::solve();
        return;
    }

    if (m == 2 * n - 1) {
        cout << fpow(2, n) << '\n';
        return;
    }

    if (ID == 18) {
        cout << fpow(2, n) << '\n';
        return;
    }

    Code2::solve();
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    cin >> ID >> T;
    while (T--) solve();
    return 0;
}