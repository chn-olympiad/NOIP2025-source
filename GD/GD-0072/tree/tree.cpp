# include <bits/stdc++.h>
# define inf 0x3f3f3f3f
# define mod 1000000007
# define mem(a, val) memset(a, val, sizeof(a))
# define rep(i, j, k) for(int i = j; i <= k; ++i)
# define per(i, j, k) for(int i = j; i >= k; --i)
# define go(i, u) for(int i = head[u], v = to[i]; i; i = nxt[i], v = to[i])
using namespace std;

int T, n, m;
int fa[8005], dep[8005], head[8005], to[8005], nxt[8005], tot;
int siz[8005], dfn[8005], tim;

inline void add_edge(int u, int v) {nxt[++tot] = head[u]; to[tot] = v; head[u] = tot;}

namespace Solve13 {
    int cnt1, cnt2, siz[8005], ans = 0, Max;
    inline void solve() {
        ans = Max = 0; rep(i, 2, n) dep[i] == 1 ? cnt1++ : cnt2++;
        if(cnt2 == 0) cout << n + 1 << '\n';
        else {
            rep(i, 1, n) siz[i] = 1; per(i, n, 2) siz[fa[i]] += siz[i];
            rep(i, 1, n) if(fa[i] == 1) ans += (siz[i] == 1 ? 1 : (siz[i] + 1)), Max = max(Max, siz[i]);
            ans += Max + 1; cout << ans << '\n';
        }
    }
}

namespace Solve1 {
    int a[100], ans, N;
    bool vis[105];
    inline void dfs(int dep) {
        if(dep == 0) {
            int sum = 0;
            rep(u, 1, n) {
                rep(v, u + 1, n) if(dfn[u] < dfn[v] && dfn[v] < dfn[u] + siz[u]) vis[a[v]] = 1;
                int pos = 0; while(vis[pos]) ++pos; sum += pos;
                rep(v, u + 1, n) vis[a[v]] = 0;
            }
            ans = max(ans, sum);
            return;
        }
        int Max = 0;
        go(i, dep) Max = max(Max, a[v]);
        rep(i, Max + 1, N - 1) a[dep] = i, dfs(dep - 1), a[dep] = 0;
    }
}

inline void dfs(int u) {siz[u] = 1; dfn[u] = ++tim; go(i, u) dfs(v);}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> T;
    while(T--) {
        cin >> n >> m; rep(i, 2, n) cin >> fa[i], dep[i] = dep[fa[i]] + 1;
        rep(i, 1, n) head[i] = 0; tot = 0;
        rep(i, 2, n) add_edge(fa[i], i);
        if(m == 2) {Solve13::solve(); continue;}
        if(n <= 40) {
            // cout << "check\n";
            Solve1::N = n - 1;
            Solve1::dfs(n);
            cout << Solve1::ans << '\n';
            continue;
        }
    }
    return 0;
}