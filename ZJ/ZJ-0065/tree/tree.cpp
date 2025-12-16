#include <bits/stdc++.h>
using namespace std;

int T, n, m, p[8024], a[8024], ans;
vector<int> G[8024];

int dfs(int u, int& mask) {
    int s = 0;
    mask = 1 << a[u];
    for (auto v : G[u]) {
        int tmp;
        s += dfs(v, tmp);
        mask |= tmp;
    }
    s += __builtin_ctz(~mask);
    return s;
}

void findans(int x) {
    if (x > n) {
        int tmp;
        ans = max(ans, dfs(1, tmp));
        return;
    }
    for (int i = 0; i < n; i++) a[x] = i, findans(x + 1);
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while (T--) {
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) vector<int>().swap(G[i]);
        for (int i = 2; i <= n; i++) cin >> p[i], G[p[i]].push_back(i);
        findans(1);
        cout << ans << '\n';
    }
    return 0;
}