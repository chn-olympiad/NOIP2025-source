#include <bits/stdc++.h>
using namespace std;
const int N = 8e4 + 5;
int n, m, a[N], ans = 0;
vector<int> e[N], st[N];
int ck(int u) {
    st[u].clear(), st[u].push_back(a[u]);
    int res = 0;
    for (auto v : e[u]) {
        res += ck(v);
        if (st[u].size() < st[v].size())
            swap(st[u], st[v]);
        for (auto x : st[v])
            st[u].push_back(x);
    }
    sort(st[u].begin(), st[u].end());
    st[u].erase(unique(st[u].begin(), st[u].end()), st[u].end());
    int tmp = 0;
    for (auto x : st[u]) {
        if (x == tmp)
            tmp++;
    }
    return res + tmp;
}
void dfs(int t) {
    if (t == n + 1) {
        ans = max(ans, ck(1));
        return ;
    }
    for (int i = 0; i < n; i++) {
        a[t] = i;
        dfs(t + 1);
        a[t] = 0;
    }
}
void solve() {
    ans = 0;
    cin >> n >> m;
    for (int x, i = 2; i <= n; i++) {
        cin >> x;
        e[x].push_back(i);
    }
    dfs(1);
    cout << ans << '\n';
    for (int i = 1; i <= n; i++)
        e[i].clear();
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--)
        solve();
    return 0;
}