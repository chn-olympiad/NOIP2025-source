#include<bits/stdc++.h>
using namespace std;
int T;
struct road
{
    int last,to;
}f[20010];
int head[8010],num=0;
void add(int u,int v)
{
    f[++num].last=head[u];
    f[num].to=v;
    head[u]=num;
}
int fa[8010],siz[8010];
int son[8010],dep[8010];
void dfs1(int k)
{
    siz[k]=1;
    dep[k]=dep[fa[k]]+1;
    for(int i=head[k];i;i=f[i].last)
    {
        int v=f[i].to;
        if(v==fa[k]) continue;
        dfs1(v);
        siz[k]+=siz[v];
        if(!son[k]||siz[v]>siz[son[k]])
            son[k]=v;
    }
}
int dfs2(int k)
{
    //cout<<k<<" "<<son[k]<<" "<<siz[son[k]]+1<<endl;
    if(!k) return 0;
    return siz[k]+dfs2(son[k]);
}
int solve(int k)
{
    int ans=dfs2(son[k])+siz[son[k]]+1;
    for(int i=head[k];i;i=f[i].last)
    {
        int v=f[i].to;
        if(v==son[k]||v==fa[k]) continue;
        ans+=solve(v);
    }

    return ans;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        int N,M;scanf("%d%d",&N,&M);
        memset(head,0,sizeof(head));
        num=0;
        for(int i=2;i<=N;i++)
        {
            int u;scanf("%d",&u);
            add(u,i);add(i,u);
            fa[i]=u;
        }
        memset(son,0,sizeof(son));
        dfs1(1);
        cout<<solve(1)<<endl;
    }
    return 0;
}
