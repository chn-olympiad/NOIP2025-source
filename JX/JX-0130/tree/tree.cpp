#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAXN = 10;
int t, n, m, ans, a[MAXN];
vector<int> g[MAXN], vals[MAXN];

void dfs1(int u, int to) {
    vals[to].push_back(a[u]);
    for (int v : g[u]) dfs1(v, to);
}

int mex(vector<int> & vals) {
    sort(vals.begin(), vals.end(), [] (int x, int y) { return x > y; });
    int ans = 0; for (int i : vals) {
        if (i == ans) ans ++;
        if (i > ans) break;
    } return ans;
}

void chkmx() {
    int tot = 0;
    for (int i = 1; i <= n; i ++) dfs1(i, i);
    for (int i = 1; i <= n; i ++) ans += mex(vals[i]);
    ans = max(ans, tot);
}

void dfs0(int i = 1) {
    if (i > n) return chkmx();
    for (int v = 0; v < n; v ++) {
        a[i] = v; dfs0(i + 1);
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for (cin >> t; t --; ) {
        cin >> n >> m; ans = 0;
        for (int i = 1; i <= n; i ++) g[i].clear();
        for (int i = 2; i <= n; i ++) {
            int f; cin >> f;
            g[f].push_back(i);
        } dfs0(); cout << ans << endl;
    } return 0;
}
