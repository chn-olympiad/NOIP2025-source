

#include <iostream>
#include <vector>

#define int long long

using namespace std;

int t;

const int MAXI = 8009;
int n, m;
int father[MAXI];

vector<int> G[MAXI];
int sz[MAXI], dep[MAXI];

int a[MAXI];
int h[MAXI];

int ans = 0;

void Dfs1 (int u, int fa) {
    if (u == 1) dep[u] = 0;
    else dep[u] = dep[fa] + 1;
    m = max(m, dep[u]);

    sz[u] = 1;
    for (int i = 0; i < (int)G[u].size(); i++) {
        int v = G[u][i];
        Dfs1(v, u), sz[u] += sz[v];
    }
}

int Value (int u) {
    int res = 0;

    h[u] = (1 << a[u]);
    for (int i = 0; i < (int)G[u].size(); i++) {
        int v = G[u][i];
        res += Value(v), h[u] |= h[v];
    }

    for (int i = 0; i < n; i++) {
        if (!(h[u] & (1 << i))) {
            res += i;
            break;
        }
    }

    return res;
}

void Dfs2 (int u) {
    if (u > n) {
        ans = max(ans, Value(1));
        return;
    }

    int maxi = n - 1;
    if (a[father[u]]) maxi = a[father[u]];
    for (int i = 0; i <= maxi; i++) {
        a[u] = i;
        Dfs2(u + 1);
    }
    a[u] = 0;
}

signed main () {

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) G[i].clear();
        for (int i = 2; i <= n; i++)
            cin >> father[i], G[father[i]].push_back(i);

        m = 0, Dfs1(1, 0);

        if (m == 0) {
            cout << 1 <<'\n';
            continue;
        }
        if (m == 1) {
            cout << n + 1 <<'\n';
            continue;
        }
        if (m == 2) {
            int maxSz = 0;
            ans = 0;
            for (int i = 0; i < (int)G[1].size(); i++) {
                int v = G[1][i];
                if (sz[v] == 1) ans += 1;
                else {
                    ans += sz[v] + 1;
                    maxSz = max(maxSz, sz[v]);
                }
            }
            cout << ans + maxSz + 1 << '\n';
            continue;
        }

        ans = 0, Dfs2(1);
        cout << ans << '\n';
    }

    return 0;
}
