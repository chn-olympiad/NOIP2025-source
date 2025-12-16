// Author: lzm0107

// 12:43, expect 8

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using aii = array<int, 2>;
using ull = unsigned long long;

constexpr int N = 18;

int n, m;
int p[N + 10];
int vis[N + 10][N + 10];
int mex[N + 10];
vector<int> ch[N + 10];
int a[N + 10];

int ans, cur;

void dfs(int u) {
    if (u == 0) {
        ans = max(ans, cur);
        return ;
    }
    int st = mex[u];
    for (auto v : ch[u]) {
        st = max(st, a[v]);
    }
    for (a[u] = st; a[u] < n; ++a[u]) {
        for (int i = u; i > 0; i = p[i]) {
            ++vis[i][a[u]];
            while (vis[i][mex[i]]) {
                ++mex[i];
            }
        }
        cur += mex[u];
        dfs(u - 1);
        cur -= mex[u];
        for (int i = u; i > 0; i = p[i]) {
            if (--vis[i][a[u]] == 0 && mex[i] > a[u]) {
                mex[i] = a[u];
            }
        }
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 2; i <= n; ++i) {
        cin >> p[i];
    }
    memset(vis, 0, sizeof(vis));
    ans = 0;
    dfs(n);
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}