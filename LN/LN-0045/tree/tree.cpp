#include <cstdio>
#include <algorithm>
#define project int
#define sekai main
#define pjsk 8005
#define ll long long
using namespace std;
int fa[pjsk], n, m;
struct Edge
{
    int nxt;
    int to;
}e[pjsk * 2];
int head[pjsk], tot = 0;
void add(int u, int v)
{
    tot += 1;
    e[tot].nxt = head[u];
    e[tot].to = v;
    head[u] = tot;
}
int dep[pjsk], siz[pjsk], dfn[pjsk], ti = 0;
void dfstr(int x, int f)
{
    ti += 1;
    dfn[x] = ti;
    dep[x] = dep[f] + 1;
    siz[x] = 1;
    for(int i = head[x]; i; i = e[i].nxt)
    {
        int to = e[i].to;
        if(to == f)
        {
            continue;
        }
        dfstr(to, x);
        siz[x] += siz[to];
    }
}
int num[pjsk];
ll ans = 0;
bool mx[pjsk];
void dfs(int d)
{
    if(d == n + 1)
    {
        ll tmp = 0;
        for(int i = 1; i <= n; i++)
        {
            for(int j = 0; j <= n; j++)
            {
                mx[j] = 0;
            }
            for(int j = dfn[i]; j <= dfn[i] + siz[i] - 1; j++)
            {
                mx[num[j]] = 1;
            }
            for(int j = 0; j <= n; j++)
            {
                if(!mx[j])
                {
                    tmp += j;
                    break;
                }
            }
        }
        ans = max(ans, tmp);
        return ;
    }
    for(int j = 0; j <= n; j++)
    {
        for(int i = 1; i <= n; i++)
        {
            if(num[i] != -1)
            {
                continue;
            }
            num[i] = j;
            dfs(d + 1);
            num[i] = -1;
        }
    }
}
project sekai()
{
    freopen("tree.in", "r", stdin);
    frepoen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    while(t--)
    {
        scanf("%d %d", &n, &m);
        head[1] = 0;
        num[1] = -1;
        mx[1] = 0;
        for(int i = 2; i <= n; i++)
        {
            scanf("%d", &fa[i]);
            add(fa[i], i);
            head[i] = 0;
            num[i] = -1;
            mx[i] = 0;
        }
        ti = 0;
        tot = 0;
        dep[0] = -1;
        dfstr(1, 0);
        dfs(1);
        printf("%lld\n", ans);
    }
    return 0;
}