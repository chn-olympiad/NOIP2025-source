#include <bits/stdc++.h>
#define fi first
#define se second
#define rep(i,j,k) for (int i = (j); i <= (k); i++)
#define rrep(i,j,k) for (int i = (j); i >= (k); i--)
using namespace std;
using ll = long long;
using pii = pair<int, int>;

vector<int> g[8005];
ll dp[365][365];
int siz[8005];
ll fp[365][365], fs[365][365];

void dfs(int u) {
    int m = g[u].size() - 1;
    siz[u] = 1;
    rep(i, 1, m) {
        dfs(g[u][i]);
        siz[u] += siz[g[u][i]];
    }
    rep(j, 1, siz[u]) fp[0][j] = -1e18;
    fp[0][0] = 0;
    rep(i, 1, m) {
        int v = g[u][i];
        ll x = 0;
        rep(j, 0, siz[v]) x = max(x, dp[v][j]);
        rep(j, 0, siz[u]) {
            if (j >= siz[v])
                fp[i][j] = max(fp[i - 1][j] + x, fp[i-1][j-siz[v]]);
            else
                fp[i][j] = fp[i-1][j] + x;
        }
    }
    rep(j, 1, siz[u]) fs[m+1][j] = -1e18;
    fs[m+1][0] = 0;
    rrep(i, m, 1) {
        int v = g[u][i];
        ll x = 0;
        rep(j, 0, siz[v]) x = max(x, dp[v][j]);
        rep(j, 0, siz[u]) {
            if (j >= siz[v])
                fs[i][j] = max(fs[i + 1][j] + x, fs[i+1][j-siz[v]]);
            else
                fs[i][j] = fs[i+1][j] + x;
        }
    }
    rep(i, 0, siz[u]-1) {
        dp[u][i+1] = max(dp[u][i+1], fp[m][i] + i + 1);
    }
    rep(i, 1, m) {
        int v = g[u][i];
        rep(jj1, 0, siz[u]) {
            rep(jj2, 0, siz[u]) {
                rep(k, 0, siz[v]) {
                    dp[u][jj1+jj2+k+1] = max(dp[u][jj1+jj2+k+1], fp[i-1][jj1] + fs[i+1][jj2] + dp[v][k] + jj1 + jj2 + k + 1);
                }
            }
        }
    }
}

void solve() {
    memset(dp, 0, sizeof dp);
    int n, m;
    cin >> n >> m;
    rep(i, 1, n) g[i].clear(), g[i].push_back(0);
    rep(i, 2, n) {
        int f;
        cin >> f;
        g[f].push_back(i);
    }
    if (m == 2) { 
        if (n == 1) cout << 1 << endl;
        else cout << n+1 << endl;
        return;
    }
    dfs(1);
    ll ans = 0;
    rep(i, 0, n) ans = max(ans, dp[1][i]);
    cout << ans << endl;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
}