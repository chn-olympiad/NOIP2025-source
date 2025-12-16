#include<bits/stdc++.h>
using namespace std;
#define rd(i,n) for(int i=0;i<n;i++)
#define rp(i,n) for(int i=1;i<=n;i++)
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=b;i>=a;i--)
#define vt vector
#define pb push_back
typedef long long ll;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
const int N=8005;
const int M=805;
int n,m,pa[N],sz[N],dep[N];
int dp[N][M],f[N][M],res[N];
vt<int>G[N];
inline void calcdp(int x){

}
inline void dfs2(int x,int s,int d){
    int t=max(d,dep[x]-dep[s]+1);
    res[x]=t;
    for(auto i:G[x]){
        dfs2(i,s,d);
        res[x]=max(res[x],res[i]+t+f[x][t]-dp[i][t]);
    }
}
inline void dfs(int x){
    rep(i,1,m)f[x][i]=0;
    for(auto i:G[x]){
        dfs(i);
        rep(j,1,m)f[x][j]+=dp[i][j];
    }
    rep(i,1,m+1){
        dfs2(x,x,i);
        dp[x][i]=max(res[x],i*sz[x]);
    }
}
inline void dfs_init(int x,int p){
    sz[x]=1,dep[x]=dep[p]+1;
    for(auto i:G[x]){
        dfs_init(i,x);
        sz[x]+=sz[i];
    }
}
inline void solve(){
    cin>>n>>m;
    m++;
    rp(i,n)G[i].clear();
    rep(i,2,n){
        cin>>pa[i];
        G[pa[i]].pb(i);
    }
    dep[0]=-1;
    dfs_init(1,0);
    dfs(1);
  //  cout<<dp[2][1]<<'\n';
    cout<<dp[1][1]<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t;
    cin>>t;
    rd(_,t)solve();
    return 0;
}
// g++ tree.cpp -o tree -O2 -std=c++14 -static