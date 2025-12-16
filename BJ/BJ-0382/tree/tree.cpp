#include <bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked
template<typename T> void read(T &x) {
    x = 0; int f = 1; char c = gc();
    while (!isdigit(c)) {if (c == '-') f = -1; c = gc();}
    while (isdigit(c)) {x = (x << 3) + (x << 1) + c - '0', c = gc();}
    x *= f;
}
template<typename T, typename ... Args> void read(T &x, Args &...args) {read(x); read(args...);}
#define rep(i, s, t) for (int i = (s); i <= (t); i++)
#define per(i, s, t) for (int i = (s); i >= (t); i--)
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>

const int N = 8000 + 5;
int n, m, fa[N], a[N], b[N];
vector<int> g[N];
void dfs1(int u) {
    if (g[u].size() == 0) {b[u] = 0; a[u] = 1; return;}
    int cnt = 0;
    for (auto v : g[u]) {
        if (g[v].size() == 0) cnt++;
        dfs1(v);
        b[u] = max(b[u], b[v]);
    }
    if (cnt == g[u].size()) {
        int tmp = 0;
        for (auto v : g[u]) {
            if (v == g[u][0]) b[v] = 0, a[v] = 1;
            else b[v] = ++tmp, a[v] = 0;
        }
        b[u] = g[u].size(); a[u] = b[u] + 1;
    } else {
        int tmp = b[u];
        for (auto v : g[u]) {
            if (g[v].size() == 0) {
                a[v] = 0; b[v] = ++tmp;
            }
        }
        b[u] = tmp + 1, a[u] = tmp + 2;
    }
}
void pd() {
    read(n, m);
    rep(i, 1, n) {g[i].clear(); a[i] = b[i] = 0;}
    rep(i, 2, n) read(fa[i]), g[fa[i]].push_back(i);
    dfs1(1);
    ll ans = 0;
    rep(i, 1, n) ans += a[i];
    // rep(i, 1, n) cout << a[i] << ' ' << b[i] << '\n';
    printf("%lld\n", ans);
    return;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int _; read(_); while (_--)
    pd();
    return 0;
}