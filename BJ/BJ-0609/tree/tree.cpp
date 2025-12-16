#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll read() {
    ll x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') {
            f = -f;
        }
        c = getchar();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f; }
#define rd read()

const int N = 1e5 + 10;
int n, m, p[N], a[N];
vector<int> g[N];
int sz[N];

void dfs(int u) {
    sz[u] = 1;
    for (int v : g[u]) {
        dfs(v);
        sz[u] += sz[v];
    }
}
int ans = 0;

void cal(int u) {
    ans += sz[u];
    int mx = 0, mxpos = 0;
    for (int v : g[u]) {
        if (sz[v] > mx) {
            mxpos = v, mx = sz[v];
        }
    }
    if (!mxpos) {
        return ;
    }
    cal(mxpos);
}

void solve() {
    n = rd, m = rd;
    for (int i = 1; i <= n; i++) {
        g[i].clear();
    }
    for (int i = 2; i <= n; i++) {
        p[i] = rd;
        g[p[i]].push_back(i);
    }
    dfs(1);
    ans = 0;
    cal(1);
    cout << ans << endl;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = rd;
    while (T--) {
        solve();
    }
    return 0;
}