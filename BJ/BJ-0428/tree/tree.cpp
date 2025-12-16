#include <iostream>

using namespace std;

const int N = 8e3+5;

int T;
int n, m;

int fa[N];
int depth[N];
int dp[N][10005];   //dp[i][j]表示以i为根的子树凑出的mex为j时，最大价值和
int siz[N];
int maxson[N];
int val[N];
bool vis[N];

int h[N], tot = 0;
struct edge
{
    int v, next;
}e[N<<1];
void addedge(int u, int v)
{
    e[++tot].v = v; e[tot].next = h[u]; h[u] = tot;
    return;
}

int ans = 0;
void dfs(int u, int from);
void f(int u, int from);


int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //freopen("tree2.in","r",stdin);
    cin >> T;
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i = 2;i <= n;i++)
        {
            scanf("%d",&fa[i]);
            addedge(fa[i], i);
            addedge(i, fa[i]);
        }
        dfs(1, 0);
        if(m == 2)
        {
            int ans = 0;
            int mex = 0;
            for(int i = h[1];i;i = e[i].next)
            {
                int v = e[i].v;
                ans += siz[v]==1?1:siz[v]+1;
                mex = max(mex, siz[v]+1);
                //printf("siz[%d]=%d, %d\n", v, siz[v], ans);
            }
            ans += mex;
            printf("%d\n", ans);
        }
        else
        {
            dfs(1, 0);
            f(1, 0);
            printf("%d\n", ans);
        }
        for(int i = 1;i <= n;i++) depth[i] = fa[i] = h[i] = siz[i] = maxson[i] = 0;
        for(int i = 1;i <= tot;i++)
        {
            e[i].v = e[i].next = 0;
        }
        tot = 0;
    }
    return 0;
}

void dfs(int u, int from)
{
    depth[u] = depth[from]+1;
    siz[u] = 1;
    for(int i = h[u];i;i = e[i].next)
    {
        int v = e[i].v;
        if(v == from) continue;
        dfs(v, u);
        siz[u] += siz[v];
        maxson[u] = max(maxson[u], siz[v]);
    }
    return;
}

void f(int u, int from)
{

    for(int i = h[u];i;i = e[i].next)
    {
        int v = e[i].v;
        if(v == from) continue;
        f(v, u);
        for(int i = 0;i < n;i++)
        {
            for(int sta = 0;sta < (1<<n);sta++)
            {
                int add = 0;
                for(add = 0; add <= n;add++)
                {
                    if(!(sta>>add) && add != i) break;
                }
                dp[u][sta|(1<<i)] = max(dp[u][sta|(1<<i)], dp[v][sta] + add);
                ans = max(ans, dp[u][sta|(1<<i)]);
            }
        }
    }
    return;
}
