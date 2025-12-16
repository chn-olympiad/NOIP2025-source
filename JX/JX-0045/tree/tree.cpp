#include <bits/stdc++.h>
using namespace std;
template <typename T> void read(T &x) {
    x = 0; bool ff = 0; char ch = getchar();
    while(ch < '0' || ch > '9') ff |= (ch == '-'), ch = getchar();
    while(ch >= '0' && ch <= '9') x = (x << 3) + (x << 1) + ch - 48, ch = getchar();
    x = ff ? -x : x;
}
template <typename T, typename ...T1> void read(T &x, T1 &...x1) {
    read(x); read(x1...);
}
const int maxn = 8e3 + 5;
int n, m;
vector<int> to[maxn];
int fa[maxn], maxson[maxn], son[maxn];
void dfs(int u, int f) {
    maxson[u] = 1;
    son[u] = 1;
    for(int v : to[u]) {
        if(v == f) continue;
        dfs(v, u);
        maxson[u] = max(maxson[u], son[v]);
        son[u] += son[v];
    }
}
int val[maxn];
void dfs1(int u, int f) {
    val[u] = 1;
    for(int v : to[u]) {
        if(v == f) continue;
        dfs(v, u);
    }
    if(son[u] == 1) val[f] ++, val[u] = 0;
    else val[f] = max(val[f], val[u] + 1);
}
void init() {
    for(int i = 1; i <= n; i ++) {
        val[i] = son[i] = maxson[i] = 0;
    }
}
void Solve() {
    read(n, m);
    init();
    if(m == n - 1) {
        int ans = 0;
        ans = (n + 1) * n / 2;
        printf("%d\n", ans);
        return;
    }
    for(int i = 2, x; i <= n; i ++) {
        read(x);
        fa[i] = x;
        to[x].push_back(i);
        to[i].push_back(x);
    }
    dfs(1, 0);
    dfs1(1, 0);
    int ans = 0;
    //for(int i = 1; i <= n; i ++) cout << val[i] << endl;
    for(int i = 1; i <= n; i ++) ans += val[i];
    printf("%d\n", ans);
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    read(T);
    while(T --) Solve();
    return 0;
}
