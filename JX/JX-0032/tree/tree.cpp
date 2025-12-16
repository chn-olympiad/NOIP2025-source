#include<bits/stdc++.h>
using namespace std;
const int N = 8e3 + 10;
int t, c, n, m, last[N], f[N], top[N], s[N], son[N], dep[N], val[N], flag[N], ans[N];
struct sb {int to, next;} a[N << 1];
void add(int u, int v) {
    a[++c] = {v, last[u]};
    last[u] = c;
    return ;
}
void dfs(int u, int fa) {
    f[u] = fa;
    dep[u] = dep[fa] + 1;
    s[u] = 1;
    for(int i = last[u]; i; i = a[i].next) {
        int v = a[i].to;
        if(v == fa) continue;
        dfs(v, u);
        s[u] += s[v];
        if(s[v] > s[son[u]]) son[u] = v;
    }
    return ;
}
void xfs(int u, int topf) {
    top[u] = topf;
    if(son[u]) xfs(son[u], topf);
    else return ;
    for(int i = last[u]; i; i = a[i].next) {
        int v = a[i].to;
        if(v == son[u] || v == f[u]) continue;
        xfs(v, v);
    }
    return ;
}
void query(int u) {
    int res = 0, ma = 0;
    if(son[u]) {
        query(son[u]);
        ma = max(ma, val[son[u]]);
        ans[u] += ans[son[u]];
    } else {
        val[u] = 0;
        ans[u] = 1;
        if(u == top[u]) if((dep[f[u]] - dep[f[top[f[u]]]]) * s[u] >= ans[u]) flag[u] = 1, ans[u] = 0, val[u] = -1;
        return ;
    }
    for(int i = last[u]; i; i = a[i].next) {
        int v = a[i].to;
        if(v == f[u] || v == son[u]) continue;
        query(v);
        if(flag[v]) res += s[v];
        else {
            ma = max(ma, val[v]);
            ans[u] += ans[v];
        }
    }
    val[u] = ma + res + 1;
    ans[u] += val[u] + 1;
    if(u == top[u]) if((dep[f[u]] - dep[f[top[f[u]]]]) * s[u] >= ans[u]) flag[u] = 1, ans[u] = 0, val[u] = -1;
    return ;
}
void work() {
    memset(last, 0, sizeof(last));
    memset(val, -1, sizeof(val));
    memset(flag, 0, sizeof(flag));
    memset(ans, 0, sizeof(ans));
    memset(s, 0, sizeof(s));
    memset(son, 0, sizeof(son));
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        int fa;
        cin >> fa;
        add(fa, i), add(i, fa);
    }
    dfs(1, 0);
    xfs(1, 1);
    query(1);
    cout << ans[1] << "\n";
    return ;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> t;
    while(t--) work();
    return 0;
}