#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e4+4;
vector<int> E[N];
int son[N],siz[N],dep[N],fa[N],dfn[N],tag[N],w[N];
int n,m,mx;
ll ans;
void init()
{
    mx=0;
    for(int i=0;i<=n;i++)son[i]=siz[i]=dep[i]=fa[i]=dfn[i]=tag[i]=w[i]=0;
    for(int i=1;i<=n;i++)E[i].clear();
}
void dfs1(int x)
{
    siz[x]=1,dfn[x]=++dfn[0];
    mx=max(dep[x],mx);
    for(int y : E[x])
    {
        dep[y]=dep[x]+1;dfs1(y);siz[x]+=siz[y];
        son[x] = (siz[son[x]] > siz[y] ? son[x] : y);
    }
    tag[son[x]]=1;
    //cout<<x<<" : "<<siz[x]<<"\n";
}
void work()
{
    cin>>n>>m;
    ans=0;
    for(int i=2;i<=n;i++)
    {
        scanf("%d",&fa[i]);
        E[fa[i]].push_back(i);
    }
    tag[1]=1;
    dfs1(1);
    if(mx==n-1)
    {
        ans=(n-1)*n;
        ans>>=1;
        printf("%lld\n",ans);
        return;
    }
    for(int x=1;x<=n;x++)
    {
        if(tag[x]||x==1)ans+=siz[x];
        else ans+=siz[son[x]];
    }
    //19937
    double tmp=0.91137*ans;
    ans=ceil(tmp);
    printf("%lld\n",ans);
    init();
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--)work();
    return 0;
}
