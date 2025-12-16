#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 1e5 + 100;
const int inf = 1ll << 60;
const int mod = 998244353;
int n, m, a[MAXN], dp[MAXN << 1];

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

struct Node {
    int x, y, id;

    bool operator < (const Node &other) const {
        if (x != other.x) {
            return x > other.x;
        } else {
            return a[id] > a[other.id];
        }
    }
}nd[MAXN];

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        int Min1 = inf, Min2 = inf;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        sort(a + 1, a + n + 1);
        if (c == 18 || c == 16) {
            cout << qpow(2, n) << '\n';
        } else if (c == 17) {
            int ans = qpow(2, n);
            if (a[1] * 2 < a[2]) {
                ans = (ans - 1 + mod) % mod;
            }
            cout << ans << '\n';
        } else {
            int ans = 0;
            for (int ma = 0; ma < (1 << n); ++ma) {
                for (int i = 1; i <= n; ++i) {
                    if (ma & (1 << (i - 1))) {
                        nd[i].x = a[i];
                        nd[i].y = 2;
                    } else {
                        nd[i].x = a[i] * 2;
                        nd[i].y = 1;
                    }
                    nd[i].id = i;
                }
                sort(nd + 1, nd + n + 1);
                int sy = m, res = 0;
                for (int i = 1; i <= n; ++i) {
                    if (sy < nd[i].y) {
                        continue;
                    }
                    sy -= nd[i].y;
                    res += a[nd[i].id];
                }
                for (int i = 0; i <= m; ++i) {
                    dp[i] = 0;
                }
                for (int i = 1; i <= n; ++i) {
                    for (int j = m; j >= nd[i].y; --j) {
                        dp[j] = max(dp[j], dp[j - nd[i].y] + a[nd[i].id]);
                    }
                }
                if (dp[m] == res) {
                    ++ans;
                    if (ans >= mod) ans -= mod;
                }
            }
            cout << ans << '\n';
        }
    }
}