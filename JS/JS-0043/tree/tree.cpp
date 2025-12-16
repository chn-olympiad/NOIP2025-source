#include <bits/stdc++.h>
#define int long long
#define N 8005
using namespace std;
int fa[N], a[N], n, m;
vector<int> g[N];
void dfs(int x, int f) {
    if(g[x].size() == 1) {
        a[x] = 0;
        return;
    }
    int maxn = -1;
    for(int v : g[x]) if(v != f) {
        dfs(v, x);
        maxn = max(maxn, a[v]);
    }
    a[x] = maxn+1;
    return;
}
void work() {
    int ans = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) g[i].clear();
    for(int i = 2; i <= n; i++) {
        cin >> fa[i];
        g[fa[i]].push_back(i);
    }
    dfs(1, 0);
    for(int i = 1; i <= n; i++) ans += (a[i]+1);
    cout << ans << '\n';
    return;
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin >> T;
    while(T--) work();
    return 0;
}
