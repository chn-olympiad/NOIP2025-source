#include<bits/stdc++.h>
// #define int long long
#define rep(i,n) for(int i=1;i<=(n);++i)
#define reb(i,n) for(int i=0;i<(n);++i)
#define re2(i,n) for(int i=2;i<=(n);++i)
#define re0(i,n) for(int i=0;i<=(n);++i)
#define hh(i,a,b) for(int i=a;i<=b;++i)
#define hp(i,a,b) for(int i=a;i>=b;--i)
#define lop(i,n) for(int i=(n);i;--i)
#define pii pair<int,int>
#define X first
#define Y second
#define FILEIN(s) freopen(s".in","r",stdin)
#define FILEOUT(s) freopen(s".out","w",stdout)
#define FILE(s) FILEIN(s),FILEOUT(s)
#define mem(a,b) memset(a,b,sizeof a)
#define lb lower_bound
#define pb push_back
using namespace std;
const int N=365,MN=4005,INF=1e9,mod=998244353;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
int qp(int a,int b=mod-2){
    int s=1;
    for(;b;b>>=1,(a*=a)%=mod)if(b&1)(s*=a)%=mod;
    return s;
}
void cmin(int&x,int y){
    if(x>y)x=y;
}
void cmax(int&a,int b){
    if(a<b)a=b;
}
void Add(int&a,int b){
    (a+=b)%=mod;
}
int dp[N][N][N],f[N][N],sz[N],n,m;
vector <int> G[MN];
void dfs(int u){
    sz[u]=1;
    dp[u][0][0]=0;
    for(int v:G[u]){
        dfs(v);
        re0(mex,sz[u]+sz[v])
        re0(k,sz[u]+sz[v]-mex){
            f[mex][k]=-INF;
        }
        re0(ku,sz[u])
        re0(kv,sz[v]){
            int lu=-INF,lv=-INF;
            re0(mxu,max(sz[u],sz[v])){
                cmax(lu,dp[u][mxu][ku]);
                cmax(lv,dp[v][mxu][kv]);
                cmax(f[mxu][ku+kv],
                max(dp[u][mxu][ku]+lv,dp[v][mxu][kv]+lu));
            }
        }
        sz[u]+=sz[v];
        re0(mex,sz[u])
        re0(k,sz[u]-mex)
        dp[u][mex][k]=f[mex][k];
    }
    re0(mex,sz[u])
    rep(k,sz[u]){
        cmax(dp[u][mex+1][k-1],dp[u][mex][k]);
    }
    re0(mex,sz[u])re0(k,sz[u])f[mex][k]=dp[u][mex][k];
    re0(mex,sz[u])
    re0(k,sz[u]){
        cmax(dp[u][mex+1][k],f[mex][k]+mex+1);
        cmax(dp[u][mex][k+1],f[mex][k]+mex);
    }
}
int solve(){
    mem(dp,-0x3f);
    cin>>n>>m;
    re2(i,n){
        int p;cin>>p;G[p].pb(i);
    }
    dfs(1);
    rep(i,n)G[i].clear();
    int ans=0;
    re0(mex,n)
    re0(k,n)
    cmax(ans,dp[1][mex][k]);
    cout << ans << "\n";
    return 0;
}
main(){
    FILE("tree");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int T=1;
    cin>>T;
    while(T--)solve();
    // cout << Time() << "\n";
    return 0;
}