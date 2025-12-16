#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define rep(x, y, z) for (int x = (y); x <= (z); ++x)
#define per(x, y, z) for (int x = (y); x >= (z); --x)
#define pii pair<int, int>
#define fi first
#define se second
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
using namespace std;
constexpr int maxn = 20, inf = 1e12;
int n, m, c, f[maxn][1 << 18];
vector<int> g[maxn];
int MEX(int x) {return __builtin_ctzll(x + 1);}
int t[1 << 18], suf[1 << 18];
template<typename F, typename S> void prep(const F& f, S& s) {
    rep(i, 0, (1 << n) - 1) suf[i] = f[i];
    per(s, (1 << n) - 1, 0) rep(i, 0, n - 1) if (s >> i & 1) suf[s ^ (1 << i)] = max(suf[s ^ (1 << i)], suf[s]);
}
inline void dfs(int p) {
    rep(i, 0, (1 << n) - 1) f[p][i] = -inf;
    rep(i, 0, n - 1) f[p][1 << i] = 0;
    for (auto &v : g[p]) {
        dfs(v);
        rep(i, 0, (1 << n) - 1) t[i] = -inf;
        prep(f[v], suf);
        rep(i, 0, (1 << n) - 1) for (int j = i; j; j = (j - 1) & i) t[i] = max(t[i], f[p][j] + suf[i ^ j]);
        rep(i, 0, (1 << n) - 1) f[p][i] = t[i];
    }
    rep(i, 0, (1 << n) - 1) f[p][i] += MEX(i);
}
void solve() {
    cin >> n >> m;
    rep(i, 1, n) vector<int>().swap(g[i]);
    rep(i, 2, n) {
        int f; cin >> f;
        g[f].push_back(i);
    }
    int ans = 0;
    dfs(1);
    rep(i, 0, (1 << n) - 1) ans = max(ans, f[1][i]);
    cout << ans << endl;
}
signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; cin >> T;
    while (T--) solve();
    return 0;
}