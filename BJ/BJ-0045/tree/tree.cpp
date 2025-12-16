#include<bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
int T, n, m, a[N], ans;
bool vis[N];
vector<int> p[N];
vector<int> V[N];
int mex(vector<int> x) {
    memset(vis, 0, sizeof(vis));
    for(int i = 0; i < x.size(); i++) {
        vis[x[i]] = 1;
    }
    for(int i = 0; i <= n; i++) {
        if (!vis[i]) return i;
    }
    return n;
}
int solve(int u) {
    int ans = 0;
    p[u].clear();
    for(int i = 0; i < V[u].size(); i++) {
        int v = V[u][i];
        ans += solve(v);
        for(int j = 0; j < p[v].size(); j++) {
            p[u].push_back(p[v][j]);
        }
    }
    p[u].push_back(a[u]);
    ans += mex(p[u]);
    return ans;
}
void dfs(int k) {
    if (k == n+1) {
        ans = max(ans, solve(1));
        return;
    }
    for(int i = 0; i < n; i++) {
        a[k] = i;
        dfs(k+1);
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for(int i = 2; i <= n; i++) {
            int f; scanf("%d", &f);
            V[f].push_back(i);
        }
        if (n <= 7) {
            dfs(1);
            cout << ans << endl;
        }
        for(int i = 1; i <= n; i++) V[i].clear();
    }
    return 0;
}
