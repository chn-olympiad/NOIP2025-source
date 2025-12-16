#include <bits/stdc++.h>
#define int long long
using namespace std;
#define test cerr << "test\n"

const int N = 15;
int n, m, fa[N]; vector <int> g[N];
int val[N], ans; bool vis[N];
void dfs1(int u) { vis[val[u]] = true; for (int v : g[u]) dfs1(v); }
int mex() { for (int i = 0; i <= n; i++) if (!vis[i]) return i; }
int calc() {
    int res = 0;
    for (int i = 1; i <= n; i++) {
        memset(vis, false, sizeof vis);
        dfs1(i); res += mex();
    } return res;
}
void dfs(int i) {
    if (i == n + 1) return ans = max(ans, calc()), void();
    for (int z = 0; z < n; z++) val[i + 1] = z, dfs(i + 1);
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int T; for (cin >> T; T--; ) {
        cin >> n >> m; ans = 0;
        for (int i = 1; i <= n; i++) g[i].clear();
        for (int i = 2; i <= n; i++) cin >> fa[i], g[fa[i]].push_back(i);
        dfs(0); cout << ans << '\n';
    }
    return 0;
}