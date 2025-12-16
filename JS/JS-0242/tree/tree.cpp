#include <bits/stdc++.h>

using namespace std;

#define N 8005
int t;
int T, n, m, u, v, pos, ans;
int head[N], val[N], dfn[N], siz[N];

struct Edge {
    int v, nxt;
}e[N << 1];

void addEdge (int u, int v) {
    e[++pos] = {v, head[u]};
    head[u] = pos;
}

int mex (int l, int r) {
    unordered_set<int> s1;
    for (int i = l; i <= r; i++) s1.insert (val[i]);
    int res = 0;
    for (int i = 0; true; i++) {
        if (s1.count (i)) res++;
        else return res;
    }
}

int over () {
    int res = 0;
    for (int u = 1; u <= n; u++) {
        int l = dfn[u], r = dfn[u] + siz[u] - 1;
        res += mex (l, r);
    }
    return res;
}

void dfs (int u) {
    if (u > n) {
        ans = max (ans, over ());
        return ;
    }
    for (int i = 0; i < n; i++) {
        val[dfn[u]] = i;
        dfs (u + 1);
    }
}

void initdfs (int u) {
    dfn[u] = ++t; siz[u] = 1;
    for (int i = head[u]; i; i = e[i].nxt) {
        int v = e[i].v;
        initdfs (v);
        siz[u] += siz[v];
    }
}

void solve () {
    ans = 0;
    memset (head, 0, sizeof head);
    memset (dfn, 0, sizeof dfn);
    memset (siz, 0, sizeof siz);
    pos = 0;
    scanf ("%d%d", &n, &m);
    for (int v = 2; v <= n; v++) {
        scanf ("%d", &u);
        addEdge (u, v);
    }
    initdfs (1);
    dfs (1);
    printf ("%d\n", ans);
}

int main () {
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out", "w", stdout);
    scanf ("%d", &T);
    while (T--) solve ();
}