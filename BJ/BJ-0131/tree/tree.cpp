#include <bits/stdc++.h>
#define int long long
using namespace std;

const int NR = 1e4, MR = 1e5;
int T, n, m, tot, a[NR + 7], ans = 0;
int ver[MR * 2 + 7], head[NR + 7], nxt[MR * 2 + 7];
bool flag[8][8];

void add(int u, int v)
{
    ver[++tot] = v;
    nxt[tot] = head[u];
    head[u] = tot;
}

int dfs2(int u, int fa)
{
    int sum = 0;
    flag[u][a[u]] = true;
    for(int i = head[u]; i; i = nxt[i])
    {
        int v = ver[i];
        if(v == fa) continue;
        sum += dfs2(v, u);
        for(int j = 0; j <= n - 1; j++)
            if(flag[v][j]) flag[u][j] = true;
    }
    for(int i = 0; i <= n - 1; i++)
        if(!flag[u][i])
        {
            sum += i;
            break;
        }
    return sum;
}

void dfs(int dep)
{
    if(dep == n + 1)
    {
        memset(flag, false, sizeof(flag));
        ans = max(ans, dfs2(1, 0));
        return;
    }
    for(int i = 0; i <= n - 1; i++)
    {
        a[dep] = i;
        dfs(dep + 1);
    }
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T--)
    {
        memset(head, 0, sizeof(head));
        cin >> n >> m;
        int x = 0;
        tot = 0, ans = 0;
        for(int i = 2; i <= n; i++)
        {
            scanf("%lld", &x);
            add(i, x), add(x, i);
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}