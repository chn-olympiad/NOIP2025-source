#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; ++i)
#define per(i, r, l) for (int i = r; i >= l; --i)
#define LL long long
#define int long long
#define FRE(p) freopen(#p".in", "r", stdin), freopen(#p".out", "w", stdout)
#define FASTIO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
using namespace std;
using PII = pair<int,int>; using u32 = unsigned; using u64 = unsigned long long; using u16 = unsigned char;
const int N = 2e5+5, mod = 998244353;
int n, m;
vector<int> G[N];
int f[19][1<<18], g[1<<18], sz[N];
inline void dfs(int x, int fa) {
    sz[x] = 1;
    for (int i = 0; i < n; ++i) f[x][1<<i] = 0;
    for (auto y : G[x])
        if (y^fa) {
            dfs(y, x);
            memset(g, 0xc0, sizeof(g));
            for (int S = 0; S < 1<<n; ++S) {
                if (__builtin_popcount(S) > sz[x]) continue;
                for (int T = (S-1)&S; T; T = (T-1)&S)
                    g[S|T] = max(g[S|T], f[x][S]+f[y][T]);
            }
            memcpy(f[x], g, sizeof(g));
            sz[x] += sz[y];
        }
    for (int i = 0; i < 1<<n; ++i) {
        for (int j = 0; j <= n; ++j) {
            if ((i>>j&1)==0) {
                f[x][i] += j;
                break;
            }
        }
    }
}
inline void solve() {
    cin >> n >> m;
    rep(i, 2, n) {
        int fa;
        cin >> fa;
        G[fa].emplace_back(i);
    }
    if (n <= 18) {
        memset(f, 0xc0, sizeof(f));
        dfs(1, 0);
        int ans = 0;
        for (int i = 0; i < 1<<n; ++i)
            ans = max(ans, f[1][i]);
        cout << ans << '\n';
        return;
    }
    if (m == 2) {
        cout << n+1 << '\n';
        return;
    }
}
inline void clear_all() {
    rep(i, 1, n) G[i].clear();
}
signed main() {
    FASTIO;
#ifdef LOCAL
    FRE(test);
#else
    FRE(tree);
#endif
    int _ = 1;
    cin >> _;
    while (_--) solve(), clear_all();
    return 0;
}