#include<bits/stdc++.h>
using namespace std;

const int nr = 5e4 + 10;
int n, m, ft[nr], val[nr];
vector<int> adj[nr];
bool vis[nr];

void clear()
{
    for (int i = 0; i <= n; i++) adj[i].clear();
}

void dfs(int x)
{
    vis[val[x]] = true;
    for(int i = 0; i < adj[x].size(); i++)
        dfs(adj[x][i]);
}

int calc()
{
    int res = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= n; j++)
            vis[j] = false;
        dfs(i);
        for (int j = 0; j <= n; j++)
            if (!vis[j]) {res += j; break;}
    }
    return res;
}

int res = 0;

void solve(int x)
{
    if (x > n)
    {
        res = max(res, calc());
        return;
    }
    for (int i = 0; i <= n; i++)
        val[x] = i, solve(x + 1);
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        clear();
        for (int i = 2; i <= n; i++)
        {
            cin >> ft[i];
            adj[ft[i]].push_back(i);
        }
        /*
        if (m == 2)
        {
            cout << n + 1 << '\n';
            continue;
        }*/
        solve(1);
        cout << res << '\n';
    }
    return 0;
}
