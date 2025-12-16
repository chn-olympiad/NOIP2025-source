#include <bits/stdc++.h>
using namespace std;

vector <int> a[8010];
int fa[8010], len[8010], dep[8010], sz[8010];

void dfs(int x)
{
    len[x] = 1;
    dep[x] = dep[fa[x]] + 1;
    sz[x] = 1;
    for (int i = 0; i < a[x].size(); i++)
    {
        dfs(a[x][i]);
        len[x] = max(len[x], len[a[x][i]] + 1);
        sz[x] += sz[a[x][i]];
    }
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n, m;
        for (int i = 2; i <= n; i++)
        {
            a[i].clear();
        }
        scanf("%d%d", &n, &m);
        for (int i = 2; i <= n; i++)
        {
            scanf("%d", &fa[i]);
            a[fa[i]].push_back(i);
        }
        dep[0] = -1;
        dfs(1);
        if (m <= 2)
        {
            int sum = 0, maxn = 0;
            for (int i = 1; i <= n; i++)
            {
                sum += len[i];
                if (dep[i] == 1) maxn = max(maxn, sz[i]);
            }
            if (maxn >= 3) sum += maxn - 2;
            printf("%d\n", sum);
        }
    }
    return 0;
}

