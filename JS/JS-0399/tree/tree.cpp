#include <bits/stdc++.h>
#define inf 1e18
#define int long long
using namespace std;
const int N = 8005, M = N << 1;
int T, n, m, w[N], res, ans, siz[N];
int h[N], e[M], ne[M], idx;
set<int> s[8];
void add(int a, int b) {
    e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}
void dfs1(int u, int fa) {
    s[u].insert(w[u]);
    for (int i = h[u]; ~i; i = ne[i]) {
        int j = e[i];
        if (j == fa) continue;
        dfs1(j, u);
        for (auto it : s[j]) s[u].insert(it);
    }
    int t = 0;
    while (s[u].count(t)) t ++ ;
    res += t;
}
void dfs(int u) {
    if (u == n + 1) {
        res = 0; 
        for (int i = 0; i < 8; i ++ ) s[i].clear();
        dfs1(1, 0);
        ans = max(ans, res);
        return ;
    } 
    for (int i = 0; i < 7; i ++ ) {
        w[u] = i;
        dfs(u + 1);
    }
}
void dfs2(int u, int fa) {
    siz[u] = 1;
    for (int i = h[u]; ~i; i = ne[i]) {
        int j = e[i];
        if (j == fa) continue;
        dfs2(j, u);
        siz[u] = max(siz[j] + 1, siz[u]);
    }
    ans += siz[u];
}
void dfs3(int u, int fa) {
    siz[u] = 1;
    for (int i = h[u]; ~i; i = ne[i]) {
        int j = e[i];
        if (j == fa) continue;
        dfs3(j, u);
        siz[u] += siz[j];
    }
}
signed main(void) {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> T;
    while (T -- ) {
        memset(h, -1, sizeof h); idx = 0;
        cin >> n >> m;
        for (int i = 2; i <= n; i ++ ) {
            int a; cin >> a;
            add(a, i), add(i, a);
        }
        if (n <= 7) {
            ans = -inf;
            dfs(1);
            cout << ans << '\n';
        } else if (m == 2) {
            ans = 0; int mx = 0;
            dfs3(1, 0);
            for (int i = h[1]; ~i; i = ne[i]) {
                int j = e[i];
                ans += siz[j];
                mx = max(mx, siz[j]);
                if (siz[j] != 1) ans += 1;
            } ans += (mx + 1);
            cout << max(ans, n + 1) << '\n';
        } else  {
            ans = 0;
            dfs2(1, 0);
            cout << ans << '\n';
        }
    }
    return 0;
}