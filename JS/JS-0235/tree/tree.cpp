#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define mp make_pair
int t;
int n, m;
int p[8080];
int f[8080];
int z;
vector<int> v[361];
vector<int> g[361];
void dfss(int x, int fa)
{
    for (auto &i : g[x])
    {
        if (i == fa)
            continue;
        dfss(i, x);
    }
    for (auto &i : g[x])
    {
        if (i != fa)
            for (auto &j : v[i])
                v[x].pb(j);
    }
}
int check()
{
    for (int i = 1; i <= n; i++)
    {
        v[i].clear();
    }
    for (int i = 1; i <= n; i++)
    {
        v[i].pb(f[i]);
    }

    dfss(1, 0);
    // if (f[1] == 5 && f[2] == 2 && f[3] == 1 && f[4] == 3 && f[5] == 4 && f[6] + f[7] == 0)
    // {
    //     for (int i = 1; i <= n; i++)
    //     {
    //         for (auto &j : v[i])
    //             cout << j << " ";
    //         cout << " 111\n";
    //     }
    // }
    int re = 0;
    for (int i = 1; i <= n; i++)
    {
        set<int> s;
        for (auto &j : v[i])
            s.insert(j);
        vector<int> t;
        for (auto &j : s)
            t.pb(j);
        int f = 0;
        for (int j = 0; j < t.size(); j++)
        {
            if (t[j] != j)
            {
                re += j;
                f = 1;
                break;
            }
        }
        if (!f)
            re += t.size();
    }
    return re;
}
void dfs(int x)
{
    if (x == n + 1)
    {
        // for (int i = 1; i <= n; i++)
        // {
        //     cout << f[i] << " ";
        // }
        // cout << "\n";
        int tt = check();
        // cout << tt << "\n";
        // cout << check() << "\n";
        z = max(z, tt);
        return;
    }
    for (int i = 0; i < n; i++)
    {
        f[x] = i;
        dfs(x + 1);
    }
    f[x] = 0;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        z = 0;
        for (int i = 1; i <= n; i++)
        {
            g[i].clear();
        }
        for (int i = 2; i <= n; i++)
        {
            cin >> p[i];
            g[i].pb(p[i]);
            g[p[i]].pb(i);
        }
        dfs(1);
        cout << z << "\n";
    }
    return 0;
}