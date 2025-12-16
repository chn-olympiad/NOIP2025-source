#include <iostream>
#include <vector>
using namespace std;
const int N = 8005;
int v[N], f[N], n, m;
long long ans;
vector<int> g[N];
int dfs2(int u)
{
    f[u] = 1 << v[u];
    int res = 0;
    for (int i : g[u])
    {
        res += dfs2(i);
        f[u] |= f[i];
    }
    for (int i=0;i<=n;i++)
        if (f[u] >> i & 1 ^ 1)
        {
            res += i;
            break;
        }
    return res;
}
int check()
{
    return dfs2(1);
}
void dfs(int u)
{
    if (u > n)
    {
        ans = max(ans, (long long)check());
        return;
    }
    for (int i=0;i<n;i++)
    {
        v[u] = i;
        dfs(u + 1);
    }
}
int dfs3(int u,int dep)
{
    if (dep == 1)
    {
        if (g[u].size() == 0)
        {
            ans += 1;
            return 0;
        }
        if (g[u].size() == 1)
        {
            ans += 3;
            return 1;
        }
        ans += 1 + g[u].size() + 1;
        return g[u].size();
    }
    int mx = 0;
    for (int i : g[u])
        mx = max(mx, dfs3(i, 1));
    ans += mx + 2;
    return mx + 1;
}
void work()
{
    cin >> n >> m;
    for (int i=1;i<=n;i++)
        g[i].clear();
    for (int i=2;i<=n;i++)
    {
        int fa;
        cin >> fa;
        g[fa].push_back(i);
    }
    if (m == 1)
    {
        cout << n + 1 << '\n';
        return;
    }
    if (m == 2)
    {
        ans = 0;
        dfs3(1, 0);
        cout << ans << '\n';
        return;
    }
    ans = 0;
    dfs(1);
    cout << ans << '\n';
}
int main()
{
    freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int _T = 1;
    cin >> _T;
    while (_T--)
        work();
    return 0;
}