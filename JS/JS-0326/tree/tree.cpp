#include<bits/stdc++.h>

using namespace std;

const int MAXN = 8e3 + 5;

int n, m;
int a[MAXN];
set<int> s[MAXN];
vector<int> g[MAXN];

void dfs (int u, int fa)
{
    s[u].insert (a[u]);
    for (int v : g[u])
    {
        dfs (v, 0);
        for (int x : s[v])
            s[u].insert (x);
    }
}
int ans;
void dfs (int d)
{
    if (d > n)
    {
        for (int i = 1; i <= n; i++)
            s[i].clear();
        dfs (1, 0);
        int res = 0;
        for (int i = 1; i <= n; i++)
        {
            int mex = 0;
            auto it = s[i].begin();
            for (; it != s[i].end(); it++)
                if (*it != mex)
                    break;
                else
                    mex++;
            res += mex;
        }
        ans = max (ans, res);
        return;
    }
    for (int i = 0; i <= n; i++)
        a[d] = i, dfs (d + 1);
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        g[i].clear();
    for (int i = 2; i <= n; i++)
    {
        int fa;
        cin >> fa;
        g[fa].push_back (i);
    }
    ans = 0;
    dfs (1);
    cout << ans << "\n";
}

int main()
{
    freopen ("tree.in", "r", stdin);
    freopen ("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
        solve();
    return 0;
}
