#include <bits/stdc++.h>

using namespace std;

const int N = 8e3 + 10;

int n, m, p[N], e[N], res, ans;
set<int> S[N];
vector<int> son[N];

void eval(int u) {
    // cerr << "% " << u << " " << e[u] << "\n";
    S[u].insert(e[u]);
    for(int v : son[u]) eval(v), S[u].insert(S[v].begin(), S[v].end());
    int cnt = 0;
    for(int i = 0; i <= n; i++) if(S[u].find(i) == S[u].end()) {
        cnt = i;
        break;
    }
    res += cnt;
}

void dfs(int u) {
    if(u == n + 1) {
        res = 0;
        for(int i = 1; i <= n; i++) S[i].clear();
        eval(1);
        ans = max(ans, res);
        return;
    }
    for(e[u] = 0; e[u] <= n; e[u]++) dfs(u + 1);
}

void solve() {
    ans = 0;
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        cin >> p[i];
        son[p[i]].push_back(i);
    }
    dfs(1);
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T--) solve();
}