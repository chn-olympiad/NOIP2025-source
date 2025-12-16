#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;
const int N = 8010;
int T, n, m, a[N];
bool vis[N];
vector<int> g[N];
void clear() {
    for (int i = 1; i <= n; i++)
        g[i].clear();
}
int ret = 0, ans = 0;
void dfs(int u) {
    vis[a[u]] = true;
    for (int v : g[u]) {
        dfs(v);
    }
}
void dfs2(int u) {
    vis[a[u]] = false;
    for (int v : g[u]) {
        dfs2(v);
    }
}
void dfs3(int u) {
    dfs(u);
    for (int i = 0;; i++) {
        if (!vis[i]) {
            ret += i;
            break;
        }
    }
    dfs2(u);
    for (int v : g[u])
        dfs3(v);
}
void work(int step) {
    if (step >= n) {
        ret = 0;
        dfs3(1);
        ans = max(ans, ret);
        return;
    }
    for (int i = 0; i <= n; i++) {
        a[step + 1] = i;
        work(step + 1);
    }
}
void solve() {
    clear();
    cin >> n >> m;
    for (int i = 2, f; i <= n; i++) {
        cin >> f;
        g[f].push_back(i);
    }
    ans = 0;
    work(0);
    cout << ans << "\n";
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    IOS;
    cin >> T;
    while (T--)
        solve();
    return 0;
}