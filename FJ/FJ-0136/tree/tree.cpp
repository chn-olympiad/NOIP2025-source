#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int n, m, ans, res;
int a[N], fl[N];
vector <int> G[N];
void Dfs(int u) {
    fl[u] = (1 << a[u]);
    for (int v : G[u]) Dfs(v), fl[u] |= fl[v];
    for (int i = 0; i < n; i++)
        if (((1 << i) & fl[u]) == 0) {
            res += i;
            break;
        }
}
void chk() {
    for (int i = 1; i <= n; i++) fl[i] = 0;
    res = 0;
    Dfs(1);
    ans = max(ans, res);
}
void dfs(int now) {
    if (now == n + 1) return chk();
    for (int i = 0; i < n; i++)
        a[now] = i, dfs(now + 1);
}
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) G[i].clear();
    for (int i = 2, x; i <= n; i++)
        cin >> x, G[x].push_back(i);
    dfs(1);
    cout << ans << '\n';
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int T; cin >> T; while (T--) solve();
}