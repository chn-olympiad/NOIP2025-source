#include <bits/stdc++.h>
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 1e1 + 10;
int n, m, ans, a[N], res;
vector<int> G[N], b[N];
void dfs2(int u)
{
    b[u].clear();
    b[u].pb(a[u]);
    for (auto v : G[u])
    {
        dfs2(v);
        for (auto x : b[v])
            b[u].pb(x);
    }
    sort(b[u].begin(), b[u].end());
    if (b[u][0] != 0)
        return;
    for (int i = 1; i < b[u].size(); i++)
        if (b[u][i] != b[u][i - 1] || b[u][i] != b[u][i - 1] + 1)
        {
            res += b[u][i - 1] + 1;
            return;
        }
    res += b[u].back() + 1;
}
void dfs1(int u)
{
    if (u > n)
    {
        res = 0, dfs2(1);
        ans = max(ans, res);
        return;
    }
    for (int i = 0; i <= n; i++)
        a[u] = i, dfs1(u + 1);
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
    {
        cin >> n >> m, ans = 0;
        for (int i = 1; i <= n; i++)
            G[i].clear();
        for (int i = 2, x; i <= n; i++)
            cin >> x, G[x].pb(i);
        dfs1(1);
        cout << ans << endl;
    }
    return 0;
}