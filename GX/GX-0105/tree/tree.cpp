#include<bits/stdc++.h>
using namespace std;

const int N = 20005;

int head[N], to[N], nxt[N], I, n, m, t;

int siz[N], ans, ret[N];

void addEdge(int u, int v) {
    to[I] = v;
    nxt[I] = head[u];
    head[u] = I;
    I++;
}

void init() {
    ans = 0;
    memset(head, -1, sizeof(head));
    memset(siz, 0, sizeof(siz));
    memset(ret, 0, sizeof(ret));
    I = 0;
}

int dfs(int u, int r, int cnt) {
    int now = cnt, mx = cnt;
    for (int i = head[u]; i != -1; i = nxt[i]) {
        int v = to[i];
        if (v != r) {
            if (u == 1) {
                mx = max(mx, dfs(v, u, 0));
            } else {
                now = dfs(v, u, now);
            }
        }
    }
    if (u == 1) {
        ret[u] = mx;
    } else {
        ret[u] = now;
    }
    return now + 1;
}

void dfs1(int u, int r) {
    siz[u] = 1;
    int f = 0;
    for (int i = head[u]; i != -1; i = nxt[i]) {
        int v = to[i];
        if (v == r) {
            continue;
        }
        f = 1;
        dfs1(v, u);
        siz[u] += siz[v];
    }
    if (u == 1) {
        return;
    }
    if (ret[u] == 0 && f == 0) {
        ans++;
    } else {
        if (f != 0) {
            if (siz[u] == ret[u] + 1) {
                ans += siz[u];
            }
        }
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 2; i <= n; i++) {
        int v;
        cin >> v;
        addEdge(i, v);
        addEdge(v, i);
    }
    dfs(1, 0, 0);
    dfs1(1, 0);

    cout << ans + ret[1] + 1 << '\n';
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        init();
        solve();
    }

    return 0;
}
/*#include<bits/stdc++.h>
using namespace std;

const int N = 20005;

int head[N], to[N], nxt[N], I;
int head1[N], to1[N], nxt1[N], I1;
int n, m, t;

int siz[N], ans, ret[N], fa[N], son[N], d[N];

void addEdge(int u, int v) {
    to[I] = v;
    nxt[I] = head[u];
    head[u] = I;
    I++;
}
void addEdge1(int u, int v) {
    to1[I1] = v;
    nxt1[I1] = head1[u];
    head1[u] = I1;
    I1++;
}

void init() {
    ans = 0;
    memset(head, -1, sizeof(head));
    memset(head1, -1, sizeof(head1));
    memset(siz, 0, sizeof(siz));
    memset(fa, 0, sizeof(fa));
    memset(son, 0, sizeof(son));
    memset(ret, 0, sizeof(ret));
    I = 0;
    I1 = 0;
}

int a[N];

bool cmp(int a, int b) {
    return siz[a] > siz[b];
}

void dfs(int u, int r) {
    int idx = 0;
    for (int i = head[u]; i != -1; i = nxt[i]) {
        int v = to[i];
        idx++;
        a[idx] = v;
    }
    sort(a + 1, a + 1 + idx, cmp);
    for (int i = 1; i <= idx; i++) {
        addEdge1(a[i], u);
        addEdge1(u, a[i]);
    }
    for (int i = head[u]; i != -1; i = nxt[i]) {
        int v = to[i];
        if (v != r) {
            dfs(v, u);
        }
    }
}

int dfs3(int u, int r, int cnt) {
    int now = cnt, mx = cnt;
    for (int i = head1[u]; i != -1; i = nxt1[i]) {
        int v = to1[i];
        if (v != r) {
            if (u == 1) {
                mx = max(mx, dfs3(v, u, 0));
            } else {
                now = dfs3(v, u, now);
            }
        }
    }
    if (u == 1) {
        ret[u] = mx;
    } else {
        ret[u] = now;
    }
    return now + 1;
}

void dfs1(int u, int r) {
    siz[u] = 1;
    int f = 0;
    for (int i = head[u]; i != -1; i = nxt[i]) {
        int v = to[i];
        if (v == r) {
            continue;
        }
        f = 1;
        dfs1(v, u);
        siz[u] += siz[v];
    }
    if (u == 1) {
        return;
    }
    if (ret[u] == 0 && f == 0) {
        ans++;
    } else {
        if (f != 0) {
            if (siz[u] == ret[u] + 1) {
                ans += siz[u];
            }
        }
    }
}

void dfs2(int u, int r) {
    siz[u] = 1;
    d[u] = d[r] + 1;
    for (int i = head[u]; i != -1; i = nxt[i]) {
        int v = to[i];
        if (v == r) {
            continue;
        }
        dfs2(v, u);
        siz[u] += siz[v];
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 2; i <= n; i++) {
        int v;
        cin >> v;
        addEdge(i, v);
        addEdge(v, i);
    }
    dfs2(1, 0);
    dfs(1, 0);
    dfs3(1, 0, 0);
    for (int i = 1; i <= n; i++) {
        cout <<ret[i] << ' ';
    }
    cout << '\n';
    dfs1(1, 0);

    cout << ans + ret[1] + 1 << '\n';
}

int main() {
    freopen("tree2.in", "r", stdin);
    //freopen("tree.in", "r", stdin);
    //freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        init();
        solve();
    }

    return 0;
}*/

