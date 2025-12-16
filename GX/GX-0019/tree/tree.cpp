#include <bits/stdc++.h>
#define rep(x, y, z) for (int x = y; x <= z; x++)
using namespace std;
using ll = unsigned long long;
constexpr int N = 8e3 + 514;
constexpr ll mod = 998244353;

int c, S;

namespace Otaku
{
    int n, m, dep[N], son[N], ln[N], sz[N], ans;
    vector<int> g[N];

    int dfs(int u) {
        son[u] = 0;
        sz[u] = 1;
        if (!g[u].size())
            return dep[u];
        for (auto v : g[u])
        {
            dep[v] = dep[u] + 1;
            ln[v] = dfs(v);
            sz[u] += sz[v];
            if (ln[v] > ln[son[u]])
                son[u] = v;
        }
        return ln[u];
    }

    void init() {
        cin >> n >> m;
        int fa;
        g[1].clear();
        rep(i, 2, n)
        {
            g[i].clear();
            cin >> fa;
            g[fa].push_back(i);
        }
    }

    void solve() {
        dep[1] = 0;
        dfs(1);
        ans = 0;
        int mx = 0;

        for (auto v : g[1]) {
            if (!g[v].size())
                sz[v]--;
            ans += sz[v] + 1;
            mx = max(mx, sz[v] + 1);
        }

        cout << mx + ans << '\n';
    }

} // namespace Otaku

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> T;
    while (T--)
    {
        Otaku::init();
        Otaku::solve();
    }

    return 0;
}

// gonna AFO