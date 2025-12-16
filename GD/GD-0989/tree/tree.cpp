#include <bits/stdc++.h>
using namespace std;
const int N = 20;

int n, m;
int p[N];

bitset<N> flag[N], g[N];
vector<int> G[N];

int ans, mx;

void cal(int u) {
    for(auto v : G[u]) {
        cal(v);

        g[u] |= g[v];
    }

    for(int i = 0; i <= n; i++) if(g[u][i] == 0) {
        ans += i;
        break;
    }
}

void dfs(int k) {
    if(k > n) {
        for(int i = 1; i <= n; i++) g[i] = flag[i];
        ans = 0;
        cal(1);

        mx = max(ans, mx);

        return;
    }

    for(int i = 0; i < n; i++) {
        flag[k][i] = 1;
        dfs(k + 1);
        flag[k][i] = 0;
    }
}

void solve() {
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        cin >> p[i];
        G[p[i]].push_back(i);
    }

    dfs(1);

    cout << mx << '\n';

    mx = 0;
    for(int i = 1; i <= n; i++) G[i].clear();
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t; cin >> t;
    while(t--) {
        solve();
    }
}   