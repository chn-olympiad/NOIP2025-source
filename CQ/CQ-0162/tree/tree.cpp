#include <bits/stdc++.h>
using namespace std;
constexpr int N = 1e5 + 5;
int res, ans;
int n, m, mp[14], a[N];
vector<int> g[N];
vector<int> dfs(int u, int fa)
{
    set<int> s;
    for (int i = 0; i <= n; ++i)
        if (i != a[u])
            s.insert(i);
    vector<int> vec{a[u]};
    for (int v : g[u])
        if (v != fa)
            for (int x : dfs(v, u))
                if (s.find(x) != end(s))
                {
                    s.erase(x);
                    vec.push_back(x);
                }
    ans += *begin(s);
    return vec;
}
void sol(int p)
{
    if (p > n)
    {
        bool fl = 1;
        memset(mp, 0, sizeof(mp));
        for (int i = 1; i <= n; ++i)
            ++mp[a[i]];
        for (int i = n - 1; i; --i)
            if (mp[i] < mp[i + 1])
            {
                fl = 0;
                break;
            }
        if (fl)
        {
            ans = 0;
            dfs(1, 0);
            res = max(res, ans);
        }
        return;
    }
    for (int i = 0; i < n; ++i)
    {
        a[p] = i;
        sol(p + 1);
    }
}
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 1; i < n; ++i)
        {
            int u = i + 1, v;
            cin >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        res = 0;
        sol(1);
        cout << res << '\n';
        for (int i = 1; i <= n; ++i)
            g[i].clear();
    }
    return 0;
}