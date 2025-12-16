#include <bits/stdc++.h>
using namespace std;
const int MAXN = 8005, MAXM = 805;
int n, m, p[MAXN], a[MAXN], res;
bool vis[MAXN][MAXN];
inline void dfs(const int &step)
{
    if (step > n)
    {
        for (int i = 1; i <= n; ++i)
            for (int j = 0; j <= n; ++j)
                vis[i][j] = 0;
        for (int i = 1; i <= n; ++i)
            for (int j = i; j; j = p[j])
                vis[j][a[i]] = 1;
        int sum = 0;
        for (int i = 1; i <= n; ++i)
        {
            int j = 0;
            while (vis[i][j])
                ++j;
            sum += j;
        }
        res = max(res, sum);
        return;
    }
    for (int i = 0; i < n; ++i)
    {
        a[step] = i;
        dfs(step + 1);
    }
}
inline void mian()
{
    cin >> n >> m;
    for (int i = 2; i <= n; ++i)
        cin >> p[i];
    if (m == 1)
    {
        cout << n + 1 << '\n';
        return;
    }
    res = 0;
    dfs(1);
    cout << res << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
        mian();
    return 0;
}