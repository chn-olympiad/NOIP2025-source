#include <bits/stdc++.h>

using namespace std;

const int N = 8e3 + 10;

int t, n, m;
long long ans, res;
int fa[N], bk[N], siz[N];
vector<int> g[N];

void dfs1 (int x) {
    siz[x] = 1;
    for (int i : g[x])
        if (i != fa[x])
            dfs1(i), siz[x] += siz[i];
}

int dfs2 (int x) {
    int dep = 1, mx = 0;
    long long tmp = 0;
    for (int i : g[x])
        if (i != fa[x] && !bk[i])
            dep = dfs2(i) + 1, mx = max(mx, siz[i]);
        else
            tmp += siz[i];
    if (tmp != siz[x] - 1)
        res += tmp + mx;
    return dep;
}

long long solve (void) {
    dfs1(1);
    res = 0;
    dfs2(1);
    return res;
}

void dfs (int x) {
    if (x == n + 1) {
        ans = max(ans, solve());
        return ;
    }
    dfs(x + 1);
    bk[x] = 1;
    dfs(x + 1);
}

int main (void) {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            g[i].clear();
        for (int i = 1; i <= n; i++)
            cin >> fa[i], g[fa[i]].push_back(i);
        ans = 0;
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}