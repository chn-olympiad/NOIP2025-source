#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll

const int N = 8000 + 10;

int n, m, ft[N], siz[N];
vector<int> g[N];
namespace bruce
{
    int f[20][1 << 19 | 100], ff[1 << 19 | 100];
    bool h[20][1 << 19 | 100], hh[1 << 19 | 100];
    void dfs(int u)
    {
        h[u][0] = 1;
        for (int v : g[u])
        {
            dfs(v);
            for (int s = 0; s < 1 << n; ++s)
            {
                if (h[u][s])
                {
                    for (int t = 0; t < 1 << n; ++t)
                    {
                        if (h[v][t])
                        {
                            hh[s | t] = 1;
                            ff[s | t] = max(ff[s | t], f[u][s] + f[v][t]);
                        }
                    }
                }
            }
            siz[u] += siz[v];
            for (int s = 0; s < 1 << n; ++s)
            {
                h[u][s] = hh[s], f[u][s] = ff[s];
                hh[s] = 0, ff[s] = 0;
            }
        }
        for (int s = 0; s < 1 << n; ++s)
        {
            if (h[u][s])
            {
                for (int t = 1; t < 1 << n; t += t)
                {
                    hh[s | t] = 1;
                    ff[s | t] = max(ff[s | t], f[u][s]);
                    if ((s & (t - 1)) == t - 1 && !(s & t))
                    {
                        ff[s | t] = max(ff[s | t], f[u][s] + __lg(t) + 1);
                    }
                }
            }
        }
        for (int s = 0; s < 1 << n; ++s)
        {
            h[u][s] = hh[s], f[u][s] = ff[s];
            hh[s] = 0, ff[s] = 0;
        }
        ++siz[u];
    }
    void solve()
    {
        memset(f, 0, sizeof(f));
        memset(h, 0, sizeof(h));
        dfs(1);
        cout << *max_element(f[1], f[1] + (1 << n)) << '\n';
    }
} // namespace bruce

signed main()
{
    if (1)
    {
        freopen("tree.in", "r", stdin);
        freopen("tree.out", "w", stdout);
    }
    else
    {
        freopen("tree2.in", "r", stdin);
        freopen("tree2.out", "w", stdout);
    }
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
        {
            g[i].clear(), g[i].shrink_to_fit();
        }
        for (int i = 2; i <= n; ++i)
        {
            cin >> ft[i], g[ft[i]].push_back(i);
        }
        if (n <= 18)
        {
            bruce::solve();
        }
    }
}