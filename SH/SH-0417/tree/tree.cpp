#include <bits/stdc++.h>
using namespace std;

vector<int> E[8005];

int siz[8005], cnt, siz_smallest[805];

void dfs(int u, int fat) {
    siz_smallest[u] = 8001;
    for (int v : E[u]) {
        dfs(v, u);
        siz_smallest[u] = min(siz_smallest[u], siz_smallest[v]);
    }
    siz[u] = ++cnt;
    siz_smallest[u] = min(siz_smallest[u], siz[u]);
}

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) E[i].clear();
    for (int i= 2; i <= n; i++) {
        int fa;
        cin >> fa;
        E[fa].push_back(i);
    }
    cnt = -1;
    dfs(1, 0);
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
        if (siz_smallest[i] == 0) ans += siz[i] + 1;
    }
    cout << ans << '\n';
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--) solve();
}