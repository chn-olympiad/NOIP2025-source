#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const int N=19,P=998244353;
int T,n,m,fa[N],siz[N];
int f[N][1<<N],g[1<<N];
vector<int> e[N];
vector<int>pop[N];
void dfs(int u){
    for(int i=0;i<n;++i)
        f[u][1<<i]=0;
    siz[u]=1;
    for(int v:e[u]){
        dfs(v);
        for(int s:pop[siz[u]])
            for(int t:pop[siz[v]])
                g[s|t]=max(g[s|t],f[u][s]+f[v][t]);
        siz[u]+=siz[v];
        for(int s:pop[siz[u]])
            f[u][s]=g[s],g[s]=-1e9;
    }for(int s:pop[siz[u]]){
        int t=s,v=0;
        while(t&1)t>>=1,++v;
        f[u][s]+=v;
    }
}void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)
        for(int j=0;j<(1<<n);++j)
            f[i][j]=g[j]=-1e9;
    for(int s=0;s<(1<<n);++s){
        int o=__builtin_popcount(s);
        for(int i=o;i<=n;++i)
            pop[i].push_back(s);
    }for(int i=2;i<=n;++i)
        cin>>fa[i],e[fa[i]].push_back(i);
    dfs(1);
    int ans=0;
    for(int s=0;s<(1<<n);++s)
        ans=max(ans,f[1][s]);
    cout<<ans<<'\n';
    for(int i=0;i<=n;++i)
        e[i].clear(),pop[i].clear();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(cin>>T;T;--T)solve();
    return 0;
}