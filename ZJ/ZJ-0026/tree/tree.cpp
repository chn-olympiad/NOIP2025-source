// #define NDEBUG
#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define ForD(i,j,k) for(int i=(j);i>=(k);i--)
#define int long long
using namespace std;
bool Mbe;
const int N=8e3+5,M=805,inf=1e18;
int n,m;
int fa[N],dp[N][M];
vector<int> E[N];
#define pb emplace_back
int sz[N];
void dfs(int u){
    For(i,0,m) dp[u][i]=-inf;
    sz[u]=1;
    for(int v:E[u]) dfs(v),sz[u]+=sz[v];
    static int tmp[2][M][M];
    int c=0;
    For(i,0,m) For(j,0,m) tmp[c][i][j]=-inf;
    tmp[c][0][0]=0;
    for(int v:E[u]){
        int o=c; c^=1;
        For(i,0,m) For(j,0,m) tmp[c][i][j]=-inf;
        For(i,0,m) For(j,0,m){
            For(k,0,m) tmp[c][max(k,i)][j]=max(tmp[c][max(k,i)][j],tmp[o][i][j]+dp[v][k]);
            if(j+sz[v]<=m) tmp[c][i][j+sz[v]]=max(tmp[c][i][j+sz[v]],tmp[o][i][j]);
        }
    }
    For(i,0,m) For(j,0,m) if(i+j+1<=m) dp[u][i+j+1]=max(dp[u][i+j+1],tmp[c][i][j]+i+j+1);
}
void solve(){
    cin>>n>>m;
    For(i,2,n) cin>>fa[i],E[fa[i]].pb(i);
    dfs(1);
    int ans=0;
    For(i,0,m) ans=max(ans,dp[1][i]);
    cout<<ans<<endl;
}
bool Med;
signed main(){
    fprintf(stderr,"%.3lf MB\n",(&Mbe-&Med)/1048576.0);
    freopen("tree.in","r",stdin), freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
    int _=1;
    cin>>_;
    while(_--) solve();
    cerr<<1e3*clock()/CLOCKS_PER_SEC<<" ms\n";
    return 0;
}