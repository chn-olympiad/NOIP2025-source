#include <bits/stdc++.h>
using namespace std;

const int N = 8010;
int t, n, m, fa[N], dist[N], siz[N], val[N];
bool lea[N];
vector<int> son[N];

inline void dfs(int x) {
    if (x != 1)
        dist[x] = dist[fa[x]] + 1;
    for (int y : son[x]) {
        dfs(y);
        siz[x] += siz[y];
    }
}

inline void dfs2(int x) {
    int cnt = 0;
    for (int y : son[x])
        if (lea[y])
            cnt++;
    if (cnt == son[x].size()) {
            val[x] = siz[x];
        for (int y : son[x])
            val[y] = 0;
        val[son[x][0]] = 1;
    }
    else if (cnt > 0) {
        val[x] = siz[x];
        for (int y : son[x])
            if (!lea[y])
                dfs2(y);
    }
    else {
        int ma = -1;
        for (auto y : son[x]) {
            dfs2(y);
            ma = max(ma, val[y]);
        }
        val[x] = ma + 1;
    }
}

inline void solve() {
    memset(dist, 0, sizeof(0));
    memset(lea, false, sizeof(lea));
    memset(val, 0, sizeof(val));
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++)
        siz[i] = 1;
    for (int i = 2; i <= n; i++) {
        int p;
        scanf("%d", &p);
        fa[i] = p;
        son[p].push_back(i);
    }
    dfs(1);
    for (int i = 1; i <= n; i++)
        if (siz[i] == 1)
            lea[i] = true;
    dfs2(1);
    long long ans = 0;
    for (int i = 1; i <= n; i++)
        ans += val[i];
    printf("%lld\n", ans);
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while (t--)
        solve();
    return 0;
}
