#include<bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
#define all(x) x.begin(), x.end()

#ifdef DEBUG
void DD(){cerr<<endl;}
template<typename A,typename...B>void DD(A a,B...b){cerr<<a<<" ",DD(b...);}
#define debug(x...) cerr<<"["<<#x<<"]: ",DD(x)
#else
#define debug(...) (void)11
#endif

constexpr int MAXN=1010;
vector<int>e[MAXN],P[MAXN];
int p[MAXN],dep[MAXN],sz[MAXN],ti;
int dfn[MAXN],rv[MAXN];
int n,m;
int mnsz[MAXN];
void dfs(int u){
    dfn[u]=++ti,rv[ti]=u;
    P[dep[u]].emplace_back(u);
    sz[u]=1;
    mnsz[u]=n;
    for(int v:e[u])
        dep[v]=dep[u]+1,dfs(v),sz[u]+=sz[v],mnsz[u]=min(mnsz[u],sz[v]+1);
}
int s[MAXN],a[MAXN];
bitset<MAXN>vis[MAXN];
int res,ans;
void count(int u){
    vis[u].reset();
    vis[u][a[u]]=1;
    for(int v:e[u]) count(v),vis[u]|=vis[v];
    int mex=0;
    while(vis[u][mex]) mex++;
    res+=mex;
}
void Dfs(int i){
    if(i==n+1){
        // if(a[1]==4&&a[2]==3&&a[5]==0&&a[7]==0&&a[3]==1&&a[6]==1){
        //     // debug(n);
        //     // for(int j=1; j<=n; j++) debug(rv[j],a[rv[j]],mnsz[rv[j]]+1);
        // }
        res=0;
        count(1);
        ans=max(ans,res);
        return;
    }
    for(int j=0; j<=min(n,sz[i]+1); j++) a[i]=j,Dfs(i+1);
}
void solve(){
    cin>>n>>m;
    for(int i=2; i<=n; i++) cin>>p[i],e[p[i]].emplace_back(i);
    dfs(1);
    Dfs(1);
    cout<<ans<<'\n';
    res=ans=0;
    for(int i=0; i<=n; i++) vis[i].reset(),a[i]=rv[i]=p[i]=mnsz[i]=dep[i]=sz[i]=0,e[i].clear();
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int t; cin>>t;
    // t=1;
    while(t--) solve();
    return 0;
}