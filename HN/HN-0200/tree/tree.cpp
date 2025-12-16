#include<bits/stdc++.h>
#define N 8005
#define int long long
using namespace std;
int n,m,t;
int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
int fa[N],dep[N],siz[N];//,maxn[N];
vector<int> g[N],h[N];
void dfs(int u,int fa,int deep)
{
    dep[u]=deep+1;
    h[dep[u]].push_back(u);
    siz[u]=1;
    for(int v:g[u]){
        if(v==fa) continue;
        dfs(v,u,deep+1);
        siz[u]+=siz[v];
        // dissum[u]+=siz[v]*(siz[v]+1)/2;
        // maxd=max(maxd,dep[v]);
    }
    // cout<<"dissum["<<u<<"]="<<dissum[u]<<"\n";
    // cout<<"maxd="<<(maxd==0?0:maxd-dep[u])<<"\n";
}
bitset<N> vis;
int cnt[N];
// int main()
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--){
        n=read(),m=read();
        for(int i=2;i<=n;++i) fa[i]=read(),g[i].push_back(fa[i]),g[fa[i]].push_back(i);//,maxn[i]=0;
        vis.reset();
        dfs(1,0,0);
        // for(int i=1;i<=n;++i) cout<<"dep["<<i<<"]="<<dep[i]<<"\n";
        // for(int i=1;i<=n;++i) cout<<"siz["<<i<<"]="<<siz[i]<<"\n";
        int ans1=0,ans2=0;
        // maxn[0]=maxn[1]=0;s
        int maxs=0;
        vis.reset();
        for(int i=m+1;i;--i){
            int maxn=0;
            for(int v:h[i]){
                if(siz[v]==1) cnt[v]=1;
                cnt[fa[v]]=max(cnt[fa[v]],cnt[v]+1);
                // maxn[fa[v]]=max(maxn[fa[v]],siz[v]);
                if(i!=m+1) maxn=max(maxn,siz[v]);
                if(v!=1) maxs=max(maxs,siz[v]);
                g[v].clear();
            }
            for(int v:h[i]){
                ans2+=cnt[v];
                // if(!vis[fa[v]]) ans1+=maxn[fa[v]],vis[fa[v]]=1;//,cout<<"maxn["<<fa[v]<<"]="<<maxn[fa[v]]<<"\n";
                cnt[v]=0;
            }
            h[i].clear();
            ans1+=maxn;
        }
        int ans=max(ans1,ans2);
        // cout<<"ans1="<<ans1<<"\n";
        // if(maxs<(m-1)/2) ++ans;
        cout<<ans<<"\n";
    }
    return 0;
}
/*
!noip@Nov29,2025:dream
*/