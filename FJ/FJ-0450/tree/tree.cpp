#include<bits/stdc++.h>
#define N 4040
#define M 55
#define oo (1<<29)
int read()
{
    int x=0,f=0; char ch=getchar();
    while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return f?-x:x;
}

int n,m;
std::vector<int>G[N];
int f[N][M][M],dep[N];

void cmax(int &x,int y){x<y?x=y:0;}
int max(int x,int y){return x>y?x:y;}

int g[365][365][365];

void dfs(int u,int fa=0)
{
    for(auto v:G[u])dfs(v);
    static int h[M];
    for(int i=1;i<=m;++i)h[i]=0;
    for(auto v:G[u])for(int i=1;i<=m;++i)h[i]+=f[v][i][1];
    for(int i=1,j;i<=m;++i)for(j=1;j<=i;++j)f[u][i][j]=h[i];
    for(auto v:G[u]) // heavy edge
    {
        for(int i=1,j,w;i<m;++i)for(j=i;j<=m;++j)
            cmax(f[u][j][i],h[j]-f[v][j][1]+f[v][j+(i==j)][i+1]);
    }
    for(int i=1,j;i<=m;++i)for(j=1;j<=i;++j)f[u][i][j]+=i;
    // printf(">> %d\n",u);
    // for(int i=1,j;i<=m;++i)for(j=1;j<=m;++j)printf("%d%c",f[u][i][j]," \n"[j==m]);
    // for(int i=1;i<=m;++i)printf("%d%c",g[u][i]," \n"[i==m]);
}

void ddfs(int u,int fa=0)
{
    for(auto v:G[u])ddfs(v);
    static int h[N];
    for(int i=1;i<=m;++i)h[i]=0;
    for(auto v:G[u])for(int i=1;i<=m;++i)h[i]+=g[v][i][1];
    for(int i=1,j;i<=m;++i)for(j=1;j<=i;++j)g[u][i][j]=h[i];
    for(auto v:G[u]) // heavy edge
    {
        for(int i=1,j,w;i<m;++i)for(j=i;j<=m;++j)
            cmax(g[u][j][i],h[j]-g[v][j][1]+g[v][j+(i==j)][i+1]);
    }
    for(int i=1,j;i<=m;++i)for(j=1;j<=i;++j)g[u][i][j]+=i;
    // printf(">> %d\n",u);
    // for(int i=1,j;i<=m;++i)for(j=1;j<=m;++j)printf("%d%c",f[u][i][j]," \n"[j==m]);
    // for(int i=1;i<=m;++i)printf("%d%c",g[u][i]," \n"[i==m]);
}

void work()
{
    n=read(),m=read()+1;
    for(int i=1;i<=n;++i)G[i].clear();
    for(int i=2;i<=n;++i)G[read()].push_back(i);
    if(n<=360)
    {
        ddfs(1);
        printf("%d\n",g[1][1][1]);
        return;
    }
    dfs(1);
    printf("%d\n",f[1][1][1]);
}

main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    for(int t=read();t--;work());
}