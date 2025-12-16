#include <bits/stdc++.h>
using namespace std;
int n, m, t, p, sum;
int fa[8010];
struct tree
{
    int to = 0, cost;
}f[8010];
vector<tree> e[8010];
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--)
    {
        sum = 0;
        cin >> n >> m;
        for (int i = 2; i <= n; i++)
        {
            cin >> fa[i];
            f[fa[i]].to = i;
            e[fa[i]].push_back({i, 0});
        }
        for (int i = n; i >= 2; i--)
        {
            if (f[i].to == 0 && f[i].cost == 0)
            {
                int k = e[fa[i]][0].cost;
                for (int j = 1; j < e[fa[i]].size(); j++)
                {
                    k++;
                    f[e[fa[i]][j].to].cost = k;
                }
                f[fa[i]].cost = k + 1;
            }
        }
        for (int i = 0; i < e[1].size(); i++) f[1].cost = max(f[1].cost, f[e[1][i].to].cost + 1);
        for (int i = 1; i <= n; i++)
        {
            sum += f[i].cost + 1;
        }
        cout << sum << endl;
    }
    return 0;
}
