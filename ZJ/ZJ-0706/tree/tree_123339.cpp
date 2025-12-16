#include<bits/stdc++.h>
#define For(i, l, r) for(int i = l, i##end = r; i <= i##end; ++i)
#define rFor(i, r, l) for(int i = r, i##end = l; i >= i##end; --i)
#define all(a) a.begin(), a.end()
#define vect basic_string
#define cmax(a, b) a = max(a, b)
#define cmin(a, b) a = min(a, b)
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = array<int, 2>;
using a3 = array<int, 3>;
const int N = 4010, M = 130;
int n, m, p[N];
vect<int> t[N];
int f[N][M][M], g[N][M];
void dfs(int u) {
    For(j, 1, m) For(k, 1, m) f[u][j][k] = 0;
    For(j, 1, m) g[u][j] = 0;
    for(auto v : t[u]) {
        dfs(v);
        For(j, 1, m) g[u][j] += f[v][j][1];
    }
    For(j, 1, m) For(k, 1, m) {
        for(auto v : t[u]) {
            cmax(f[u][j][k], f[v][j + (j == k)][k + 1] - f[v][j][1]);
        }
        f[u][j][k] += g[u][j] + j;
    }
}
void work() {
    cin >> n >> m;
    ++m;
    For(i, 1, n) t[i] = {};
    For(i, 2, n) cin >> p[i], t[p[i]] += i;
    dfs(1);
    cout << f[1][1][1] << "\n";
}
int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T--) work();
}