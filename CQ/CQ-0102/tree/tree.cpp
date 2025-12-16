#include <bits/stdc++.h>
#define int long long
#define ll long long
#define fi first
#define se second 
#define pb push_back 
#define mk make_pair 
#define pii pair<int, int>
#define db double 
#define Int __int128 
using namespace std;
const int MAXN = 1e6 + 5, MAXM = 8e3 + 5, M = 19, INF = 1e18, mod = 998244353;

int n, m, c, T, dfc, ans, Ans;
int dep[MAXM], p[MAXN], a[MAXN], si[MAXN], dfn[MAXN], vis[MAXN];
int f[M + 1][1ll << (M + 1)];
vector<int> G[MAXN];

void dfs1(int u) {
    dfn[u] = ++ dfc;
    si[u] = 1;
    for (int v : G[u]){
        if (p[u] == v) continue;
        dfs1(v);
        si[u] += si[v];
    }
}

void dfs(int x) {
    if (x == n + 1){
        dfc = Ans = 0;
        dfs1(1);
        for (int i = 1; i <= n; i ++){
            for (int j = 0; j <= n; j ++) vis[j] = 0;
            for (int j = 1; j <= n; j ++)
                if (dfn[j] >= dfn[i] && dfn[j] < dfn[i] + si[i]) vis[a[j]] = 1;
            for (int j = 0; j <= n; j ++){
                if (!vis[j]){
                    Ans += j;
                    break;
                }
            }
        }
        ans = max(ans, Ans);
        return;
    }
    for (int i = 0; i <= n; i ++){
        a[x] = i;
        dfs(x + 1);
        a[x] = 0;
    }
}

void Solve() {
    ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++) G[i].clear();
    for (int i = 2; i <= n; i ++) cin >> p[i], G[i].pb(p[i]), G[p[i]].pb(i);
    dfs(1);
    printf("%lld\n", ans);
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> T;
    // for (int i = T; i; i = (i - 1) & T) printf("%lld ", i);
    while (T --) Solve();
    return 0;
}