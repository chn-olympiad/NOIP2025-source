// T3
// O(n^n)
// 8pts

#include <bits/stdc++.h>
using namespace std;

const int N = 15;
int a[N];
int s[N];
int fa[N];
bitset<16> vis[N];
vector<int> tree[N];
int ans;
int n, m;

void query(int u)
{
    vis[u][a[u]] = true;
    for (auto v : tree[u])
    {
        query(v);
        vis[u] |= vis[v];
    }
    for (int i=0; i<N; i++)
        if (!vis[u][i])
        {
            s[u] = i;
            break;
        }
}

void gen(int depth)
{
    if (depth == n+1)
    {
        for (int i=1; i<=n; i++)
            vis[i] &= 0;
        query(1);
        int tot = 0;
        for (int i=1; i<=n; i++)
            tot += s[i];
        ans = max(ans, tot);
        return;
    }
    for (int i=0; i<n; i++)
    {
        a[depth] = i;
        gen(depth+1);
    }
}

void solve()
{
    for (int i=0; i<n+1; i++)
        tree[i].clear();
    scanf("%d%d", &n, &m);
    for (int i=2; i<=n; i++)
    {
        scanf("%d", &fa[i]);
        tree[fa[i]].push_back(i);
    }

    ans = 0;
    gen(1);
    printf("%d\n", ans);
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int q;
    scanf("%d", &q);
    while (q--)
        solve();
    return 0;
}