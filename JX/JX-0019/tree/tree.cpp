#include <bits/stdc++.h>

using namespace std;

const int N = 10;

int n, m;
vector<int> son[N];
int p[N], v[N];
int res, ans;

int dfs_ans(int u)
{
    int state = (1 << v[u]);
    for (int i : son[u])
        state |= dfs_ans(i);
    int w = 0;
    for (int i = 0; i < n; i ++ )
        if (!(state >> i & 1)) 
            w = i;
    res += w;
    return state;
}

void dfs(int u)
{
    if (u == n + 1)
    {
        res = 0;
        dfs_ans(1);
        ans = max(ans, res);
        return;
    }
    for (int i = 0; i < n; i ++ )
        v[u] = i, dfs(u + 1);    
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    scanf("%d%d", &n, &m);
    for (int i = 2; i <= n; i ++ )
        scanf("%d", &p[i]), son[p[i]].push_back(i);
    dfs(1);
    printf("%d", ans);

    cerr << clock() * 1.0 / CLOCKS_PER_SEC;

    return 0;
}