#include<bits/stdc++.h>
using namespace std;

int ans, res, n, m;
const int N = 10;
int mp[N][N], a[N], p[N];
vector<int> g[N];

void dfs(int u, int fa) {
    mp[u][a[u]] = 1;
    for (auto v : g[u]) {
        if (v == fa) continue;
        dfs(v, u);
    }
    for (int i = 0; i <= 8; i++) if (!mp[u][i]) {
        res += i;
        break;
    } 
    for (int i = 0; i <= 8; i++) mp[fa][i] |= mp[u][i];
}

void dfs2(int x) {
    if (x > n) {
        for (int i = 1; i <= n; i++) for (int j = 0; j <= n; j++) mp[i][j] = 0;
        res = 0;
        dfs(1, 0);
        ans = max(ans, res);
        return ;
    }
    for (int i = 0; i <= n; i++) {
        a[x] = i;
        dfs2(x+1);
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> m;
        ans = 0;
        for (int i = 1; i <= n; i++) g[i].clear();
        for (int i = 2; i <= n; i++) cin >> p[i], g[p[i]].push_back(i);
        dfs2(1);
        cout << ans << "\n";
    }
    return 0;
}