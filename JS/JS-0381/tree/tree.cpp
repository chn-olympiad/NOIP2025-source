#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8e3 + 10;
int T, n, m, p[N], d[N], w[N], s[N], h[N], weight[N];
vector<int> g[N];
void dfs1(int u,int fa) {
    int maxn = -1;
    weight[u] = 1;
    w[u] = 0; s[u] = 0; h[u] = 0;
    for (int v : g[u]) {
        if (v == fa) continue ;
        d[v] = d[u] + 1;
        dfs1(v, u);
        maxn = max(maxn, w[v]);
        w[u] = maxn + 1;
        s[u] += s[v];
        weight[u] += weight[v];
    }
    s[u] += w[u] + 1;
}
void dfs2(int u) {
    if (!g[u].size()) return ;
    int sum = 0;
    int minn = INT_MAX, p = 0, maxn = -1, temp = 0;
    for (int i = 0; i < g[u].size(); i++) {
        dfs2(g[u][i]);
        if (minn > weight[g[u][i]] * (d[i] + 1) - s[g[u][i]]) {
            minn = weight[g[u][i]] * (d[i] + 1) - s[g[u][i]];
            p = i;
        }
    }
    s[u] = 0;
    for (int i = 0; i < g[u].size(); i++) {
        s[u] += s[g[u][i]];
    }
    temp = w[u];
    for (int i = 0; i < g[u].size(); i++) {
        if (w[u] < w[g[u][i]] + 1) {
            w[u] = w[g[u][i]] + 1;
        }
    }
    s[u] += w[u] + 1;
    for (int i = 0; i < g[u].size(); i++) {
        if (s[g[u][i]] <= weight[g[u][i]] * (d[i] + 1) && i != p) {
            s[u] += weight[g[u][i]] * (d[i] + 1) - s[g[u][i]];
            w[u] += weight[g[u][i]];
            s[g[u][i]] = 0;
        }
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) g[i].clear();
        for (int i = 2; i <= n; i++) {
            cin >> p[i];
            g[p[i]].push_back(i);
        }
        d[1] = 0;
        dfs1(1, 0);
        dfs2(1);
//        cout << weight[2] << endl;
        cout << s[1] << '\n';
    }
    return 0;
}
