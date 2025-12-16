#include<bits/stdc++.h>
using namespace std;

#define rep(i, s, t) for(int i = s, rep##i = t; i <= rep##i; ++i)
#define per(i, t, s) for(int i = t, per##i = s; i >= per##i; --i)
#define gc getchar
#define pb push_back
#define fst first
#define scd second
typedef long long ll;

int rd() {
    int x = 0, f = 1;
    char ch = gc();
    while(ch < 48 || ch > 57) {if(ch == '-') f = 0; ch = gc();}
    while(ch > 47 && ch < 58) {x = (x << 3) + (x << 1) + (ch ^ 48); ch = gc();}
    return f ? x : -x;
}

constexpr int N = 4005;
vector<int> G[N];
int fa[N], n, m, ans;

int sz[N], dfn[N], dfc, rnk[N];
void dfs0(int u) {
    dfn[u] = ++dfc, rnk[dfc] = u, sz[u] = 1;
    for(int v : G[u]) dfs0(v), sz[u] += sz[v];
}
void init() { dfs0(1); }

int a[N];

int dfs1(int u) {
    int sum = 0;
    for(int v : G[u]) {
        sum += dfs1(v);
    }
    vector<int> S;
    rep(i, dfn[u], dfn[u] + sz[u] - 1) {
        int j = rnk[i];
        S.pb({a[j]});
    }
    sort(S.begin(), S.end());
    S.erase(unique(S.begin(), S.end()), S.end());
    int ns = S.size(), p = 0;
    while(p < ns && S[p] == p) p++;
    sum += p;
    return sum;
}
void dfs(int u) {
    if(u > n) {
        ans = max(ans, dfs1(1));
        return;
    }
    rep(i, 0, n - 1) {
        a[u] = i;
        dfs(u + 1);
    }
}

void solve() {
    n = rd(), m = rd();
    rep(i, 2, n) {
        fa[i] = rd();
        G[fa[i]].pb(i);
    }

    init(); dfs(1);
    printf("%d\n", ans);

    rep(i, 1, n) G[i].clear(), G[i].shrink_to_fit();
    rep(i, 1, n) sz[i] = dfn[i] = rnk[i] = fa[i] = dfc = a[i] = ans = 0;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    rep(T, 1, rd()) solve();
    return 0;
}