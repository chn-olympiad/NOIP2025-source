#include <bits/stdc++.h>
// #define int long long
using namespace std;
int fa[8003], a[8003], n, mex[8003];
pair<int, int> r[8003];
int dfs(int x)
{
    if (x == n + 1)
    {
        memset(mex, 0, sizeof mex);
        for (int i{1}; i <= n; i++)
            r[i].first = a[i], r[i].second = i;
        sort(r + 1, r + n + 1);
        for (int i{1}; i <= n; i++)
            for (int j{r[i].second}; fa[i]; i = fa[i])
                if (r[i].first == mex[j])
                    mex[j]++;
        int sum{};
        for (int i{1}; i <= n; i++)
            sum += mex[i];
        return sum;
    }
    int sum{};
    for (int i{1}; i <= n; i++)
    {
        a[x] = i;
        int k{dfs(x + 1)};
        if (k > sum)
            sum = k;
    }
    a[x] = 0;
    return sum;
}
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--)
    {
        int m;
        cin >> n >> m;
        for (int i{2}; i <= n; i++)
            cin >> fa[i];
        cout << dfs(1) << endl;
    }
    return 0;
}