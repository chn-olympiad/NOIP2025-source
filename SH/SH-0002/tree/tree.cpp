#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, a, b) for(ll i = (a); i <= (b); ++i)
#define per(i, a, b) for(ll i = (a); i >= (b); --i)
template <class T>
using Ve = vector<T>;
#define pb push_back
#define ALL(v) (v).begin(), (v).end()
#define pii pair<ll, ll>
bool Mbe;
ll read() {
    ll x = 0, f = 1; char ch = getchar();
    while(!isdigit(ch)) {
        if(ch == '-') f = -f;
        ch = getchar();
    }
    while(isdigit(ch)) x = x * 10 + ch - '0', ch = getchar();
    return x * f;
}
void write(ll x) {
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
}
const ll N = 369, INF = 1e16;
ll T, n, m, fa[N], sz[N];
Ve<ll> to[N];
ll dp[N][N][N], tmp[N][N], tmp2[N][N], pre[N], mx1[N][N], mx2[N][N];
void dfs(ll x) {
    sz[x] = 1;
    for(ll y : to[x]) dfs(y), sz[x] += sz[y];
    if(to[x].empty()) {
        dp[x][0][1] = 0;
        dp[x][1][0] = 1;
        return ;
    }
    rep(i, 0, sz[x] + 1) {
        rep(j, 0, sz[x] + 1) tmp[i][j] = -INF;
    }
    tmp[0][0] = 0;
    ll tsz = 0, mx = 0;
    for(ll y : to[x]) {
        rep(i, 0, max(mx, sz[y])) {
            rep(j, 0, tsz + sz[y]) tmp2[i][j] = -INF;
        }
        rep(i, 0, max(mx, sz[y])) {
            rep(j, 0, max(tsz, sz[y])) {
                mx1[i][j] = tmp[i][j];
                mx2[i][j] = dp[y][i][j];
                if(i) mx1[i][j] = max(mx1[i][j], mx1[i - 1][j]), mx2[i][j] = max(mx2[i][j], mx2[i - 1][j]);
            }
        }
        rep(i, 0, max(mx, sz[y])) {
            rep(j, 0, tsz) {
                rep(l, 0, sz[y]) {
                    tmp2[i][j + l] = max(tmp2[i][j + l], tmp[i][j] + mx2[i][l]);
                    tmp2[i][j + l] = max(tmp2[i][j + l], mx1[i][j] + dp[y][i][l]);
                }
            }
        }
        tsz += sz[y], mx = max(mx, sz[y]);
        rep(i, 0, mx) {
            rep(j, 0, tsz) tmp[i][j] = tmp2[i][j];
        }
    }
    rep(i, 0, mx) {
        rep(j, 0, tsz) {
            if(tmp[i][j] < 0) continue;
            rep(k, 0, j + 1) dp[x][i + k][j + 1- k] = max(dp[x][i + k][j + 1 - k], tmp[i][j] + i + k);
        }
    }
}
void solve() {
    n = read(), m = read();
    rep(i, 0, n + 1) to[i].clear();
    rep(i, 2, n) fa[i] = read(), to[fa[i]].pb(i);
    rep(i, 0, n + 1) {
        rep(j, 0, n + 1) {
            rep(k, 0, n + 1) dp[i][j][k] = -INF;
        }
    }
    dfs(1);
    ll ans = 0;
    rep(i, 0, n) ans = max(ans, dp[1][i][0]);
    write(ans), putchar('\n');
}
bool Med;
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cerr << fabs(&Med - &Mbe) / 1048576.0 << "MB\n";
    T = read();
    while(T--) solve();
    cerr << "\n" << clock() * 1.0 / CLOCKS_PER_SEC * 1000 << "ms\n";
    return 0;
}

/*
g++ -std=c++14 -O2 -fsanitize=undefined,address -Wall -Wextra tree.cpp -o tree && ./tree
g++ -std=c++14 -O2 -Wall -Wextra tree.cpp -o tree && ./tree
*/