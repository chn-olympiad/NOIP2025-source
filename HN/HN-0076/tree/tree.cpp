#include<bits/stdc++.h>
#define maxn 361
#define mod 998244353
#define pii std::pair<int,int>
#define fi first
#define sc second
#define inf 0x3f3f3f3f
int T,n,m,fa[maxn],head[maxn],cnt,size[maxn],f[maxn][maxn][maxn],g[maxn][maxn][maxn];
int tmp[maxn][maxn];
struct edge{int nxt,v;}e[maxn<<1];
inline int read()
{
    int x = 0,f = 1;char ch = getchar();
    while(ch<'0'||ch>'9')f = ch == '-'?-f:f,ch = getchar();
    while(ch>='0'&&ch<='9')x = (x<<3)+(x<<1)+(ch^'0'),ch = getchar();
    return x*f;
}
inline void write(int x)
{
    if(x<0)putchar('-'),x = -x;
    static char sta[30];int top = 0;
    do sta[top++] = x%10,x/=10;while(x);
    while(top)putchar(sta[--top]^'0');
    putchar('\n');
}
inline void add(int u,int v){e[++cnt] = {head[u],v},head[u] = cnt;}
inline void max(int&x,int y){if(x<y)x = y;}
inline void dfs(int u,int loc)
{
    f[loc][1][0] = 0,f[loc][0][1] = 0;
    f[loc][0][0] = 0,f[loc][1][1] = -inf;
    g[loc][1][0] = 0,g[loc][0][1] = 0;
    g[loc][0][0] = 0,g[loc][1][1] = 0;
    for(int i = 2;i<=m;++i)
        f[loc][0][i] = g[loc][0][i] = f[loc][1][i] = g[loc][1][i] = -inf;
    size[u] = 1;int nxtmax = 0;
    for(int i = head[u],v;v = e[i].v,i;i = e[i].nxt)
    {
        dfs(v,loc+1),nxtmax = size[u]+size[v];
        if(nxtmax>=m)nxtmax = m;
        for(int j = 0;j<=nxtmax;++j)
            memset(tmp[j],-0x3f,sizeof(int)*(m+1));
        for(int j = 0,r;r = std::min(j,size[v]),j<=size[u];++j)
            for(int k = 0;k<=m;++k)
                for(int t = 0;k+t<=m&&t<=m;++t)
                    max(tmp[j][k+t],f[loc][j][k]+g[loc+1][r][t]);
        for(int j = 0,r;r = std::min(j,size[u]),j<=size[v];++j)
            for(int k = 0;k<=m;++k)
                for(int t = 0;k+t<=m&&t<=m;++t)
                    max(tmp[j][k+t],f[loc+1][j][k]+g[loc][r][t]);
        size[u] = nxtmax;
        for(int j = 0;j<=size[u];++j)
            for(int k = 1;k<=m;++k)
                max(tmp[j+1][k-1],tmp[j][k]);
        for(int j = 0;j<=size[u];++j)
        {
            memcpy(f[loc][j],tmp[j],sizeof(int)*(m+1));
            for(int k = 0;k<=m;++k)
                if(j)max(tmp[j][k],tmp[j-1][k]);
            memcpy(g[loc][j],tmp[j],sizeof(int)*(m+1));
        }
    }
    for(int i = 0;i<=size[u];++i)
        for(int j = 0;j<=m;++j)
            tmp[i][j] = f[loc][i][j]+i;
    for(int j = 0;j<=size[u];++j)
    {
        memcpy(f[loc][j],tmp[j],sizeof(int)*(m+1));
        for(int k = 0;k<=m;++k)
            if(j)max(tmp[j][k],tmp[j-1][k]);
        memcpy(g[loc][j],tmp[j],sizeof(int)*(m+1));
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T = read();
    while(T--)
    {
        n = read(),m = read()+2;
        for(int i = 2;i<=n;++i)add(read(),i);
        dfs(1,0);
        int ans = 0;
        for(int i = 1;i<=m;++i)
            for(int j = 1;j<=m;++j)
                max(ans,f[0][i][j]);
        memset(head+1,0,sizeof(int)*n);
        cnt = 0;
        write(ans);
    }
    return 0;
}
//diff sale.out sale.ans
