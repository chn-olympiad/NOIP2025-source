#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int n, m, d[N], f[1005][1005], dep[N], s[N], y[N], ys[N], g[N], l[N], r[N], a[N], v[N], o[N],p[N], tot, ans;
vector<int> G[N];
void dfs(int u, int fa) {
    dep[u] = dep[fa] + 1, s[u] = 1;
    f[u][0] = 1; y[u] = 1; ys[u] = 1;
    l[u] = ++tot, o[tot] = u;
    p[u] = fa;
    for (int v : G[u]) {
        if (v == fa) continue;
        y[u] = 0;
        dfs(v, u);
        s[u] += s[v];
        if (!y[v]) ys[u] = 0;
    }
    if (y[u]) ys[u] = 0;
    r[u] = tot;
}
void dp(int u, int fa) {
    f[u][0] = 1; int sy = 0;
    for (int v : G[u]) {
        if (v == fa) continue;
        dp(v, u);
        sy += y[v];
    }
    for (int i = 0; i <= n; i++) g[u] = max(g[u], f[u][i]);
    if (y[u]) return;
    if (ys[u]) {
        f[u][0] = s[u];
        for (int j = 1; j < s[u]; j++) f[u][j] = s[u] + 1;
        for (int j = s[u]; j <= n; j++) f[u][j] = s[u] - 1;
        for (int i = 0; i <= n; i++) g[u] = max(g[u], f[u][i]);
        return;
    }
    for (int j = 1; j < s[u]; j++) {
        for (int k = 0; k <= min(j, sy); k++) {
            for (int v : G[u]) {
                if (y[v]) continue;
//                if (!f[v][j - k - 1]) continue;
                int sum = f[v][j - k - 1], cnt = 0;
                for (int vv : G[u]) {
                    if (vv == v) continue;
                    if (!y[vv]) sum += g[vv];
                    else if (cnt < k) cnt++;
                    else sum += g[vv];
                }
                f[u][j] = max(f[u][j], sum + j + 1);
            }
        }
    }
    for (int i = 0; i < s[u]; i++) g[u] = max(g[u], f[u][i]);
}
void solve(int k) {
    if (k == 0) {
//            for (int i = 1; i <= n; i++)cout<<a[i]<< ' ';
//    cout<<endl;
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < n; j++) v[j] = 0;
            for (int j = l[i]; j <= r[i]; j++) v[a[j]]++;
            for (int j = 0; j < n; j++) {
                if (!v[j]) {sum += j; break; }
            }
        }
        ans = max(ans, sum);
        return;
    }
    for (int i = 0; i < n; i++) {
        a[k] = i;
        solve(k - 1);
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)G[i].clear();
        for (int i = 2; i <= n; i++) {
            cin >> d[i];
            G[d[i]].push_back(i);
        }
        memset(f, 0, sizeof(f));
        memset(g, 0, sizeof(g));
        memset(y, 0, sizeof(y));
        memset(ys, 0, sizeof(ys));
        memset(s, 0, sizeof(s));
        tot = 0, ans = 0;
        dfs(1, 0);
        if (n <= 7) {
            solve(n);
            cout << ans << endl;
            continue;
        }
        dp(1, 0);
        cout << g[1] << endl;
    }
    return 0;
}
//2
//5 2
//1 1 2 2
//7 2
//1 1 2 2 2 3
