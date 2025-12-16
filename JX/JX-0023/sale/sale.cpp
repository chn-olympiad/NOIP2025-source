#include <bits/stdc++.h>
using namespace std;

#define L(i, j, k) for(int i = (j), _e = (k); i <= _e; ++i)
#define R(i, j, k) for(int i = (j), _e = (k); i >= _e; --i)
#define db(...) fprintf(stderr, __VA_ARGS__)
typedef long long ll; typedef pair<int, int> pii;

constexpr int mod = 998244353;
constexpr int N = 5e3 + 5;
int n, m;
int a[N];

int expt(ll a, ll p) { int x = 1; for (; p; p >>= 1, a = a * a % mod) if (p & 1) x = x * a % mod; return x; }

namespace subtask1 {
    int w[N], b[N];
    ll f[N];
    ll ans = 0;

    bool check() {
        L(i, 1, n) b[i] = i;
        sort(b + 1, b + n + 1, [](int x, int y){
            ll u = a[x] * (w[x] == 1 ? 2 : 1);
            ll v = a[y] * (w[y] == 1 ? 2 : 1);
            if (u == v) return (a[x] == a[y] ? x < y : a[x] > a[y]);
            else return u > v;
        });
        ll t = m, ans = 0;
        L(i, 1, n) {
            int x = b[i];
            if (t >= w[x]) t -= w[x], ans += a[x];
        }
    //    db("w: ");
    //    L(i, 1, n) db("%d(%d) ", w[i], a[i]);
    //    db("\n");
    //    db("ans: %lld\n", ans);
        L(i, 0, m) f[i] = 0;
        L(i, 1, n) {
            R(j, m, w[i]) f[j] = max(f[j], f[j - w[i]] + a[i]);//, db("f[%d]=max(%d,f[%d]+%d\n",j,f[j],j-w[i],a[i]);
    //        L(j, w[i], m) db("f[%d][%d]: %d\n", i, j, f[j]);
        }
    //    db("f[%d]: %lld\n", m, f[m]);
        return f[m] == ans;
    }

    void dfs(int p) {
        if (p > n) { ans += check(); return; }
        w[p] = 1;
        dfs(p + 1);
        w[p] = 2;
        dfs(p + 1);
    }

    void solve() {
        cin >> n >> m; L(i, 1, n) cin >> a[i];
        sort(a + 1, a + n + 1, greater<int>());
        ans = 0; dfs(1);
        cout << ans % mod << '\n';
    }
}
namespace subtask2 {
    void solve() {
        cin >> n >> m; L(i, 1, n) cin >> a[i];
        cout << expt(2, n) % mod << '\n';
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0);
    int c, t; cin >> c >> t;
    if (0 <= c && c <= 5) while (t--) subtask1::solve();
    else while (t--) subtask2::solve();
}
