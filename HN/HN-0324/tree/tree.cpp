#include<bits/stdc++.h>
using namespace std;

const int kMaxN = 2e5 + 5;

int T, n, m, res, ans, f[kMaxN], sz[kMaxN], a[kMaxN], vis[10][10];
vector<int> g[kMaxN];

void dfs(int u) {
    vis[u][a[u]] = 1;
    for(int v : g[u]) {
        dfs(v);
        for(int i = 0; i < n; i++) {
            vis[u][i] |= vis[v][i];
        }
    }
    for(int i = 0; i <= n; i++) {
        if(!vis[u][i]) {
            res += i;
            break;
        }
    }
}

void brute(int dep) {
    if(dep > n) {
        res = 0;
        fill(vis[0], vis[n + 1], 0);
        dfs(1);
        ans = max(ans, res);
        return;
    }
    for(int i = 0; i < n; i++) {
        a[dep] = i;
        brute(dep + 1);
    }
}

void calc(int u) {
    int x = 0;
    sz[u] = 1;
    f[u] = 0;
    for(int v : g[u]) {
        calc(v);
        sz[u] += sz[v];
        x = max(x, f[v]);
    }
    f[u] = x + 1;
    ans += f[u];
}

void solve() {
    cin >> n >> m;
    ans = 0;
    for(int i = 1; i <= n; i++) g[i].clear();
    for(int i = 2, u; i <= n; i++) {
        cin >> u;
        g[u].push_back(i);
    }
    if(n <= 7)
        brute(1);
    else
        calc(1);
    cout << ans << '\n';
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    for(cin >> T; T; T--) solve();
    return 0;
}
