#include <bits/stdc++.h>

void Freopen() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
}

using namespace std;
const int N = 8010;

int n, m, ans;
int p[N], a[N], vis[N];

vector< int> G[N];

int dfn[N], rev[N], ed[N], tot;

void init( int u) {
    dfn[u] = ++ tot, rev[tot] = u;
    for ( auto v : G[u]) init(v);
    ed[u] = tot;
}

void dfs( int k) {
    if (k > n) {
        int res = 0;
        for ( int u = 1; u <= n; u ++) {
            int now = 0;

            for ( int i = 0; i < n; i ++) vis[i] = 0;

            for ( int i = dfn[u]; i <= ed[u]; i ++) {
                int v = rev[i];
                vis[a[v]] = 1;

                while (vis[now]) now ++;
            }

            res += now;
        }

        ans = max(ans, res);

        return ;
    }

    for ( int i = 0; i < n; i ++) {
        a[k] = i;
        dfs(k + 1);
    }
}

void solve() {
    cin >> n >> m;
    for ( int i = 2; i <= n; i ++) cin >> p[i], G[p[i]].push_back(i);

    init(1);
    ans = 0;
    dfs(1);

    cout << ans << '\n';
}

signed main() {
    Freopen();

    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int T; cin >> T;
    while (T --) solve();
    
    return 0;
}

/*
g++ tree.cpp -o tree
.\tree
*/
