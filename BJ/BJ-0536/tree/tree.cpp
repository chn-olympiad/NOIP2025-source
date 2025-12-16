# include <bits/stdc++.h>
using namespace std;
const int MAXN = 8e3 + 10, MAXM = 8e2 + 10;
int t, n, m, dep[MAXN], dfn[MAXN], Clock = 0, sz[MAXN];
vector <int> vec[MAXN];
struct sgt {
    struct node {
        int mx, tag;
    }t[MAXN << 2];
    void update(int x) {
        t[x].mx = max(t[x << 1].mx, t[x << 1 | 1].mx);
    }
    void clear(int x, int l, int r) {
        t[x].mx = t[x].tag = 0;
        if (l == r) return ;
        int mid = (l +r ) >> 1;
        clear(x << 1, l, mid);
        clear(x << 1 | 1, mid + 1, r);
    }
    void addtag(int x, int tag) {
        t[x].tag += tag;
        t[x].mx += tag;
    }
    void down(int x) {
        if (!t[x].tag) return ;
        addtag(x << 1, t[x].tag);
        addtag(x << 1 | 1, t[x].tag);
        t[x].tag = 0;
    } 
    void change(int x, int l, int r, int L, int R, int v) {
        if (l >= L && r <= R) return addtag(x, v);
        down(x);
        int mid = (l + r) >> 1;
        if (L <= mid) change(x << 1, l, mid, L, R, v);
        if (R > mid) change(x << 1 | 1, mid + 1, r, L, R, v);
        update(x);
    } 
    int query(int x, int l, int r, int L, int R) {
        if (l >= L && r <= R) return t[x].mx;
        int mid = (l + r) >> 1;
        down(x);
        int res = 0;
        if (L <= mid) res = max(res, query(x << 1, l, mid, L, R));
        if (R > mid) res = max(res, query(x << 1 | 1, mid + 1, r, L, R));
        return res;
    }
}s[MAXM];
int f[MAXN][MAXM], g[MAXN][MAXM];
void pre(int u, int fa) {
    dep[u] = dep[fa] + 1;
    dfn[u] = ++Clock;
    sz[u] = 1;
    // vec2[dep[u]].push_back(u);
    for (int v : vec[u]) {
        if (v == fa) continue;
        pre(v, u);
        sz[u] += sz[v];
    }
}
void solve(int u, int fa, int rt) {
    int j = dep[u] - dep[rt] + 1;
    f[rt][j] = max(f[rt][j], g[u][j] + s[j].query(1, 1, n, dfn[u], dfn[u]));
    // if (rt == 4) {
    //     cout << u << " " << j << " " << g[u][j] << " " << s[j].query(1, 1, n, dfn[u], dfn[u]) << endl; 
    // }
    for (int v : vec[u]) {
        if (v == fa) continue;
        solve(v, u, rt);
    }
}
void dfs(int u, int fa) {
    for (int v : vec[u]) {
        if (v == fa) continue;
        dfs(v, u);
    }
    for (int j = 1; j <= m; j++) {
        int sum = 0;
        for (int v : vec[u]) if (v != fa) sum += f[v][j];
        for (int v : vec[u]) {
            if (v == fa) continue;
            g[u][j] = max(g[u][j], g[v][j + 1] + sum - f[v][j]);
        }
        // if (u == 2 && j == 2) cout << f[4][2] << endl ;
        g[u][j] += j;
    }
    for (int j = 1; j <= m; j++) {
        int sum = j;
        for (int v : vec[u]) if (v != fa) sum += f[v][j];
        for (int v : vec[u]) if (v != fa) {
            s[j].change(1, 1, n, dfn[v], dfn[v] + sz[v] - 1, sum - f[v][j]);
            // s[j].change(1, 1, n, dfn[v] + sz[v], f[v][j] - sum);
        }
    }
    for (int j = 1; j <= m; j++) {
        f[u][j] = s[j].query(1, 1, n, dfn[u], dfn[u] + sz[u] - 1) + j;
    }
    // if (u == 1) cout << f[u][1] << " " << s[1].query(1, 1, n, 1, n) << " " << dfn[u] << " " << dfn[u] + sz[u] - 1 << endl ;
    // if (u == 4) cout << f[u][1] << " " << g[u][1] << " " << s[1].query(1, 1, n, dfn[u], dfn[u]) << endl ;
    solve(u, fa, u);
    // if (u == 4) cout << f[u][1] << " " << g[u][1] << " " << s[1].query(1, 1, n, dfn[u], dfn[u]) << endl ;
    // cout << u << " " << f[4][1] << endl ;
    // if (u == 1) cout << g[u][1] << " " << g[2][2] << " " << g[4][2] << " " << f[2][1] << " " << f[4][1] << endl ;
    // for (int j = 1; j <= m; j++) cout << u << " " << j << " " << f[u][j] << endl ;
    // if (u == 4) cout << f[u][2] << " " << g[6][2] << " " << s[2].query(1, 1, n, dfn[6], dfn[6]) << endl; 
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        m++;
        memset(f, 0, sizeof f);
        memset(g, 0, sizeof g);
        Clock = 0;
        for (int i = 1; i <= n; i++) vec[i].clear();
        for (int i = 1; i <= m; i++) s[i].clear(1, 1, n);
        for (int i = 2; i <=n; i++) {
            int x;
            cin >> x;
            vec[i].push_back(x);
            vec[x].push_back(i);
        }
        pre(1, 0);
        dfs(1, 0);
        cout << f[1][1] << endl ;
        // return 0;
    }
    return 0;
}