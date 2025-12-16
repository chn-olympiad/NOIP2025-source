#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8080],val[8080],siz[8080],ans;
vector<int>g[8080];
bitset<8080>stf[8080];
void dfs1(int x)
{
    siz[x] = 1;
    for(int v:g[x])
        if(v!=fa[x])
            dfs1(v),siz[x]+=siz[v];
}
void dfs2(int x)
{
    stf[x][val[x]] = 1;
    for(int v:g[x])
        if(v!=fa[x])
            dfs2(v),stf[x]|=stf[v];
}
void dfs3(int c)
{
    if(c==n+1)
    {
        for(int i = 1;i<=n;i++)stf[i].reset();
        dfs2(1);
        int ret=  0;
        for(int i = 1;i<=n;i++)
        {
            int cur=0;
            while(stf[i][cur]==1)cur++;
            ret+=cur;
        }
        ans = max(ans,ret);
        return;
    }
    for(int i = 0;i<siz[c];i++)
    {
        val[c] = i;
        dfs3(c+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        ans = 0;
        memset(val,0,sizeof(val));
        memset(fa,0,sizeof(fa));
        memset(siz,0,sizeof(siz));
        for(int i = 1;i<=n;i++)g[i].clear();
        scanf("%d%d",&n,&m);
        for(int i = 1;i<=n;i++)
        {
            scanf("%d",&fa[i]);
            g[i].emplace_back(fa[i]);
            g[fa[i]].emplace_back(i);
        }
        dfs1(1),dfs3(1);
        printf("%d\n",ans);
    }
    return 0;
}