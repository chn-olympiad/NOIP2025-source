#include <bits/stdc++.h>
using namespace std;
//#define int long long

const int N = 8e3 + 5;
int T, n, m, sz[N], w[N], ans, mn = 0;
vector <int> v[N];
bool flag[N], vis[N];

void dfs1 (int x) {
    sz[x] = 1;
    for (int i = 0; i < v[x].size(); ++i) {
        int y = v[x][i];
        dfs1(y);
        sz[x] += sz[y];
    }
}
bool cmp (int x, int y) {
    return sz[x] > sz[y];
}
void dfs (int x, int chu) {
    int maxn = 0;
    for (int i = 0; i < v[x].size(); ++i) {
        if (i == 0) dfs(v[x][i], chu);
        else {
            int y = v[x][i];
            int t1 = maxn + 2 + sz[y] * (sz[y] + 1) / 2;
            int t2 = maxn + sz[y] + 2;
            if (t1 > t2) dfs(y, 0);
            else dfs(y, maxn + 1);
        }
        maxn = max(maxn, w[v[x][i]]);
    }
    if (v[x].size()) w[x] = maxn + 1;
    else w[x] = chu;
}
void merge (set<int> &x, set<int> &y) {
    while (!y.empty()) {
        x.insert(*y.begin());
        y.erase(y.begin());
    }
}
void ins (int x) {
    for (int i = 0; i < v[x].size(); ++i)
        ins(v[x][i]);
    flag[w[x]] = 1;
}
void getans (int x, bool shan) {
    for (int i = 1; i < v[x].size(); ++i)
        getans(v[x][i], 1);
    if (v[x].size()) getans(v[x][0], 0);
    for (int i = 1; i < v[x].size(); ++i)
        ins(v[x][i]);
    flag[w[x]] = 1;
    for (int i = 0; i <= n; ++i) {
        if (!flag[i]) {
            ans += i;
            //printf ("%d %d\n", x, i);
            break ;
        }
    }
    if (shan)
        for (int i = 0; i <= n; ++i)
            flag[i] = 0;
}
void meijv (int x) {
    if (x > n) {
        ans = 0;/*
        for (int i = 1; i <= n; ++i)
            printf ("%d ", w[i]);
        printf ("\n");*/
        getans(1, 1);
        //printf ("%d\n", ans);
        mn = max(mn, ans);
        return ;
    }
    for (int i = 0; i < n; ++i) {
        w[x] = i;
        meijv(x + 1);
    }
}

void solve () {
    scanf ("%d %d", &n, &m);
    for (int i = 1; i <= n; ++i)
        v[i].clear();
    for (int i = 2; i <= n; ++i) {
        int x; scanf ("%d", &x);
        v[x].push_back(i);
    }
    dfs1(1);
    for (int i = 1; i <= n; ++i)
        sort(v[i].begin(), v[i].end(), cmp);
    ans = 0;
    if (n <= 7) {
        mn = 0;
        meijv(1);
        printf ("%d\n", mn);
        return ;
    }
    dfs(1, 0);
    /*
    for (int i = 1; i <= n; ++i)
        printf ("%d ", w[i]);
    printf ("\n");
    */
    getans(1, 1);
    printf ("%d\n", ans);
}

signed main () {
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out", "w", stdout);
    scanf ("%d", &T);
    while (T--) solve();
    return 0;
}
