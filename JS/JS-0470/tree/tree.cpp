#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 4000;
int T, n, m;
vector<int> g[N + 5];
int f[N + 5][N + 5];
int siz[N + 5];

struct tree {
    int l, r;
    ll val;
    tree() {}
    tree(int a, int b, ll c) : l(a), r(b), val(c) {}
}maxf[N + 5][4 * N + 5];

void build(int i, int p, int L, int R) {
    maxf[i][p].l = L, maxf[i][p].r = R;
    if(L == R) {
        maxf[i][p].val = 0;
        return ;
    }
    int mid = (L + R) >> 1;
    build(i, p << 1, L, mid);
    build(i, p << 1 | 1, mid + 1, R);
    maxf[i][p].val = max(maxf[i][p << 1].val, maxf[i][p << 1 | 1].val);
}

void add(int i, int p, int L, int R, ll k) {
    if(L <= maxf[i][p].l && maxf[i][p].r <= R) {
        maxf[i][p].val += k;
        return ;
    }
    int mid = (maxf[i][p].l + maxf[i][p].r) >> 1;
    if(L <= mid) add(i, p << 1, L, R, k);
    if(mid < R) add(i, p << 1 | 1, L, R, k);
    maxf[i][p].val = max(maxf[i][p << 1].val, maxf[i][p << 1 | 1].val);
}

ll query(int i, int p, int L, int R) {
    if(L <= maxf[i][p].l && maxf[i][p].r <= R) {
        return maxf[i][p].val;
    }
    ll res = 0;
    int mid = (maxf[i][p].l + maxf[i][p].r) >> 1;
    if(L <= mid) res = max(res, query(i, p << 1, L, R));
    if(mid < R) res = max(res, query(i, p << 1 | 1, L, R));
    return res;
}

void dfs(int u, int fa) {
    siz[u] = 1;
    for(int v : g[u]) {
        if(v != fa) {
            dfs(v, u);
            siz[u] += siz[v];
        }
    }
    for(ll j = 0; j < n; j++) {
        if(j > siz[u] - 1) continue;
        ll tmp;
        if(j == 0) {
            tmp = 1;
            for(int v : g[u]) {
                if(v == fa) continue;
                tmp += f[v][0];
            }
            add(u, 1, 0, 0, -f[u][0]);
            f[u][0] = tmp;
            add(u, 1, 0, 0, tmp);
            continue;
        }
        for(int v : g[u]) {
            if(v == fa) continue;
            tmp = f[v][j - 1] + j + 1;//u's mex = j + 1
            for(int k : g[u]) {
                if(k == fa || k == v) continue;
                tmp = tmp + query(k, 1, 0, j - 1);
            }
            if(tmp > f[u][j]) {
                add(u, 1, j, j, -f[u][j]);
                f[u][j] = tmp;
                add(u, 1, j, j, tmp);
            }
        }
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> T;
    while(T--) {
        memset(f, 0, sizeof f);
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            g[i].clear();
        }
        for(int i = 2; i <= n; i++) {
            int p;
            cin >> p;
            g[p].push_back(i);
            g[i].push_back(p);
        }
        // if(m == 2) {
        //     cout << n + 1 << '\n';
        //     continue;
        // }
        for(int i = 1; i <= n; i++) {
            build(i, 1, 0, n);
        }
        dfs(1, 0);
        // for(int i = 1; i <= n; i++) {
        //     for(int j = 0; j <= n; j++) {
        //         cout << f[i][j] << ' ';
        //     }
        //     cout << '\n';
        // }
        cout << query(1, 1, 0, n - 1) << '\n';
    }
    // int m;
    // cin >> m;
    // while(m--) {
    //     int opt, x, y;
    //     ll k;
    //     cin >> opt >> x >> y;
    //     if(opt == 1) {
    //         cin >> k;
    //         add(1, x, y, k);
    //     } else {
    //         cout  << query(1, x, y) << '\n';
    //     }
    // }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/