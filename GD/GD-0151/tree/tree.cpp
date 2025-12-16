#include <iostream>
#include <cstdio>
#include <vector>
#include <set>
#include <unordered_set>
using namespace std;
const int MAXN = 1e4;
int n, m;
vector<int> G[MAXN];

int a[MAXN];

int ans = 0;

int st[100][100];

int dfs2(int x)
{
    int res = 0;
    st[x][a[x]] = 1;
    for (auto &v : G[x])
    {
        res += dfs2(v);
        for (int i = 0; i <= n; i++)
            st[x][i] += st[v][i];
    }

    int mex = 0;
    while (st[x][mex])
        mex++;
    return res + mex;
}

int get()
{
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= n; j++)
            st[i][j] = 0;
    return dfs2(1);
}

void dfs(int x)
{
    if (x > n)
    {
        ans = max(ans, get());
        return;
    }
    for (int i = 0; i < n; i++)
    {
        a[x] = i;
        dfs(x + 1);
    }
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        G[i].clear();
    for (int i = 2; i <= n; i++)
    {
        int p;
        cin >> p;
        G[p].push_back(i);
    }
    ans = 0;
    dfs(1);
    cout << ans << "\n";
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
        solve();
}