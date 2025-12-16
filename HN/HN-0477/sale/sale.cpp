#include <bits/stdc++.h>
#define int long long
#define ui64 unsigned long long
#define Fr first
#define Sc second
#define Pii pair<int, int>

using namespace std;

const int kMaxN = 5005 + 5, Mod = 998244353, INF = 1e18;

int P(int a, int b, int ret = 1) {
    for (; b; b >>= 1, a = a * a % Mod) {
        if (b & 1) ret = ret * a % Mod;
    }
    return ret;
}

int a[kMaxN], b[kMaxN], Mx[kMaxN], f[kMaxN], n, m;

struct E {
    double x;
    int id, w;
    friend bool operator<(const E A, const E B) {
        return (A.x == B.x ? (a[A.id] == a[B.id] ? A.id < B.id : a[A.id] > a[B.id]) : A.x > B.x);
    }
} c[kMaxN];

void Solve1_5(int ans = 0) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    for (int i = 0; i < (1 << n); i++) {
        b[i] = Mx[i] = f[i] = 0;
    }
    for (int i = 0; i < (1 << n); i++) {
        for (int j = 1; j <= n; j++) {
            b[j] = (int)((i >> j - 1) & 1) + 1;
        } 
        for (int j = 1; j <= m; j++) f[j] = -INF;
        for (int j = 1; j <= n; j++) {
            for (int k = m; k >= b[j]; k--) {
                f[k] = max(f[k], f[k - b[j]] + a[j]);
                Mx[i] = max(Mx[i], f[k]);
            }
        }
    }
    for (int i = 0; i < (1 << n); i++) {
        for (int j = 1; j <= n; j++) {
            b[j] = (int)((i >> j - 1) & 1) + 1;
            c[j].id = j, c[j].x = 1.0 * a[j] / b[j], c[j].w = b[j];
        }
        sort(c + 1, c + n + 1);
        int ret = 0, p = m;
        for (int j = 1; j <= n; j++) {
            if (p >= c[j].w) {
                ret += a[c[j].id], p -= c[j].w;
            }
        }
        if (ret == Mx[i]) ans++;
    }
    cout << ans << '\n';
}

void Solve7_9(int ans = 0) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++) {
        if (a[i] != a[n]) break;
        int ret = 1;
        for (int j = 1; j <= n; j++) {
            if (i != j) {
                if (a[j] / 2 > a[i]) ret = 0;
                else if (a[j] > a[i] / 2) (ret *= 1) %= Mod;
                else (ret *= 2) %= Mod;
            }
        }
        (ans += ret) %= Mod;
        if (a[n] / 2 < a[i]) ans++;
    }
    // cout << ans << '\n';
    for (int i = 1; i < n; i++) {
        for (int j = i + 1; j <= n; j++) {
            int ret = 1;
            for (int k = 1; k <= n; k++) {
                if (k != i && k != j) {
                    if (a[i] + a[j] < a[k]) ret = 0;
                    else if (a[k] > a[i]) ret *= 1;
                    else (ret *= 2) %= Mod;
                }
            }
            cout << a[i] << ' ' << a[j] << ' ' << ret << '\n';
            (ans += ret) %= Mod;
        }
    }
    cout << ans << '\n';
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios:: sync_with_stdio(0), cin.tie(0);
    int id, T;
    for (cin >> id >> T; T; T--) {
        Solve1_5();
    }
    return 0;
}