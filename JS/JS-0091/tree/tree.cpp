#include <bits/stdc++.h>
#define debug(...) fprintf(stderr, __VA_ARGS__)
using namespace std;
using ll = long long;
using i128 = __int128;
template <typename T>
inline void chkmin(T &a, T b) { if (a >= b) a = b; }
template <typename T>
inline void chkmax(T &a, T b) { if (a <= b) a = b; }
inline void File(string s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}
bool b1;
const int M = 8005, D = 85;
int dp[M][D][D];
int n;
bool b2;
vector<int> g[M];
int sz[M], dep[M];
void dfs1(int u, int f) {
    sz[u] = 1;
    dep[u] = dep[f] + 1;
    for (auto v : g[u]) dfs1(v, u), sz[u] += sz[v];
}
int dfs(int u, int de, int mx) {
    int &ans = dp[u][de][mx];
    if (ans != -1) return ans;
    int m = g[u].size();
    vector<int> hv(m), val(m);
    ans = 0;
    int sum = 0;
    for (int i = 0; i < m; i++) {
        int v = g[u][i];
        hv[i] = dfs(v, de + 1, max(mx, de + 1));
        val[i] = max(dfs(v, 1, max(mx, de)), sz[v] * mx);
        sum += val[i];
    }
    for (int i = 0; i < m; i++) {
        chkmax(ans, sum - val[i] + hv[i]);
    }
    ans += mx;
    return ans;
}
int mxdep;
void solve() {
    scanf("%d%d", &n, &mxdep);
    for (int i = 1; i <= n; i++) g[i].clear();
    for (int i = 2, p; i <= n; i++) scanf("%d", &p), g[p].push_back(i);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= mxdep + 1; j++)
        for (int k = 1; k <= mxdep + 1; k++) dp[i][j][k] = -1;
    }
    dfs1(1, 0);
    printf("%d\n", dfs(1, 1, 1));
}
signed main() {
    File("tree");
    int t;
    scanf("%d", &t);
    while (t--) solve();
    return 0;
}
/*
why t3 so easy...
at most blue i think
10:32 start to write
never forget your T2!!! be FAST!!!!!!!!
10:45 wa on test 3. ok, seems i failed.
11:31 get T3 N*dep^2, what's next?
*/