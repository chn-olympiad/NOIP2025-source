#include<bits/stdc++.h>
//#define int long long
using namespace std;

const int N = 360 + 5;

int T;
int n, m, a[N];

int cnt = -1, head[N];
struct Edge {int nxt, to;} e[N << 1];
void addedge(int u, int v) {
    e[++cnt] = {head[u], v};
    head[u] = cnt;
}

vector<int> v[N]; int mex[N];
void dfs(int x, int fa) {
    v[x].emplace_back(a[x]);
    for(int i = head[x]; ~i; i = e[i].nxt) {
        int y = e[i].to; if(y == fa) continue;
        dfs(y, x);
        if(v[x].size() > v[y].size()) swap(v[x], v[y]);
        for(int u : v[y]) v[x].emplace_back(u);
    }
    sort(v[x].begin(), v[x].end()); v[x].emplace_back(n + 2);
    if(v[x][0] != 0) return mex[x] = 0, void();
    for(int i = 1; i < v[x].size(); i++)
        if(v[x][i] != v[x][i - 1] && v[x][i] != v[x][i - 1] + 1) return mex[x] = v[x][i - 1] + 1, void();
}

int res = 0;
void fun(int x) {
    if(x == n + 1) {
        dfs(1, 0);
        int tmp = 0;
        for(int i = 1; i <= n; i++) v[i].clear();
        for(int i = 1; i <= n; i++) tmp += mex[i];
        res = max(res, tmp);
        return ;
    }
    for(int i = 0; i <= n; i++) a[x] = i, fun(x + 1);
}

inline int read() {
    int x = 0, f = 1; char c = getchar();
    while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <= '9') x = (x << 3) + (x << 1) + c - '0', c = getchar();
    return x * f;
}

void solve() {
    n = read(), m = read();
    memset(head, -1, sizeof head);
    for(int i = 2, x; i <= n; i++) {
        x = read();
        addedge(x, i), addedge(i, x);
    }
    fun(1); cout << res << endl;
}

signed main() {
    // int START_TIME = clock();
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    T = read();
    while(T--) solve();
    // cerr << 1.0 * (clock() - START_TIME) / CLOCKS_PER_SEC << endl;
    return 0;
}