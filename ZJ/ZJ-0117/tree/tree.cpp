#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ms(x,y) memset(x,y,sizeof(x))
const int M=8114;
int n,m,f[15][1<<15],g[1<<15];
vector<int> e[M];
int calc(int x)
{
    for(int i=0;;i++)
        if(!((x>>i)&1)) return i;
}
void dfs(int u)
{
    for(int i=0;i<(1<<n);i++) f[u][i]=-1;
    for(int i=0;i<=n;i++) f[u][1<<i]=calc(1<<i);
    for(int v:e[u])
    {
        dfs(v);
        for(int i=0;i<(1<<n);i++) g[i]=-1;
        for(int i=(1<<n)-1;i>=0;i--)
            for(int j=0;j<(1<<n);j++)
                if(f[u][i]!=-1&&f[v][j]!=-1) g[i|j]=max(g[i|j],f[u][i]+f[v][j]-calc(i)+calc(i|j));
        for(int i=0;i<(1<<n);i++) f[u][i]=g[i];
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2,p;i<=n;i++) scanf("%d",&p),e[p].push_back(i);
        dfs(1);
        int ans=0;
        for(int i=0;i<(1<<n);i++) ans=max(ans,f[1][i]);
        cout<<ans<<"\n";
    }
    return 0;
}