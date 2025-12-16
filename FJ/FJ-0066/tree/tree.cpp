#include<bits/stdc++.h>
using namespace std;
constexpr int N=8005;
int T,n,m,mxdep,dep[N],siz[N],res[N],dfn[N],idx,id[N],q[N];
long long ans;
bool state[N];
vector<int> e[N];
void insert(int u,int v){e[u].emplace_back(v);}
void dfs(int x)
{
    dfn[x]=++idx;id[idx]=x;
    mxdep=max(mxdep,dep[x]);
    siz[x]=1;
    for(auto y:e[x])
        dep[y]=dep[x]+1,dfs(y),siz[x]+=siz[y];
}
void dfs3(int x)
{
    res[x]=0;
    for(auto y:e[x]) dfs3(y);
}
void dfs2(int x)
{
    if(e[x].empty()){res[x]=1;return;}
    res[x]=0;
    if(state[dfn[x]])
    {
        int son=0;
        for(auto y:e[x])
            if(siz[y]>siz[son]) son=y;
        state[dfn[son]]=1;
        dfs2(son);
        state[dfn[son]]=0;
        for(auto y:e[x])
            if(y!=son) dfs3(y);
        res[x]=siz[x];
    }
    else
    {
        for(auto y:e[x]) dfs2(y);
        for(auto y:e[x]) res[x]=max(res[x],res[y]+1);
    }
}
void solve(int x)
{
    if(!x)
    {
        dfs2(1);
        long long sum=0;
        for(int j=1;j<=n;j++) sum+=res[j];
        ans=max(ans,sum);
        return;
    }
    state[x]=0;q[x]=q[x+1];
    solve(x-1);
    if(e[x].size()&&q[x+1]==q[x+siz[id[x]]])
    {
        state[x]=1;q[x]=q[x+1]+1;
        solve(x-1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    for(;T--;)
    {
        scanf("%d%d",&n,&m);
        for(int i=2,x;i<=n;i++) scanf("%d",&x),insert(x,i);
        mxdep=0;dfs(1);
        if(mxdep==1) printf("%d\n",n+1);
        else if(mxdep==2)
        {
            long long res=3;
            for(int i=2;i<=n;i++) res+=2-(e[i].empty());
            int mx=0;
            for(auto x:e[1]) mx=max(mx,siz[x]);
            if(mx>=3) res-=mx,res+=(mx-1)*2;
            printf("%lld\n",res);
        }
        else
        {
            ans=0;
            solve(n);
            printf("%lld\n",ans);
        }
        for(int i=1;i<=n;i++) e[i].clear();
        idx=0;
    }
    return 0;
}