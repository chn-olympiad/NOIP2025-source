//Will i win - 08:18
#include <bits/stdc++.h>
#define rep(i,a,b,c)    for(int i=(a);i<=(b);i+=(c))
#define per(i,a,b,c)    for(int i=(a);i>=(b);i-=(c))
#define pb push_back
// #define int long long
#define pii pair<int,int>
#define _1 first
#define vint vector<int>
#define _2 second
using namespace std;

inline void chkmin(int &a,int b){   a=min(a,b);}
inline void chkmax(int &a,int b){   a=max(a,b);}

const int mod=998244353;
const int maxn=4020;

inline int fpow(int a,int b){
    int r=1;
    for(;b;a=1ll*a*a%mod,b>>=1) if(b&1) (r=1ll*r*a)%=mod;
    return r;
}

bool Mbe;

vint adj[maxn];
vector<vint> f[maxn];int sz[maxn],tmp[maxn][maxn],dep[maxn],m,t1[maxn][maxn],t2[maxn][maxn];
//must stop at 10:00
// int id=0;
// set<int> se;
void dfs(int u){
    sz[u]=1;int ss=1;
    for(auto v:adj[u])  dep[v]=dep[u]+1,dfs(v),ss+=sz[v];
    // memset(f[u],~0x3f,sizeof(f[u]));    
    f[u].clear();
    f[u].resize(ss+2,vint(ss+2));
    f[u][0][1]=0;
    for(auto v:adj[u]){
        // memset(tmp,~0x3f,sizeof(tmp))
        rep(x,0,sz[u]+sz[v],1)  rep(y,0,sz[u]+sz[v],1)    tmp[x][y]=-1e9,t1[x][y]=t2[x][y]=-1e9;
        // rep(x,0,sz[v],1) rep(s1,0,sz[u],1)   rep(s2,0,sz[v],1){
            // chkmax(tmp[x][s1+s2],f[u][x][s1]+f[v][x][s2]-dep[u]*min(x,x));
        // }
        rep(s1,0,sz[v],1){
            t2[s1][0]=f[v][0][s1];
            rep(i,1,sz[v],1)    t2[s1][i]=max(t2[s1][i-1],f[v][i][s1]-dep[u]*i);
        }
        rep(s1,0,sz[u],1){
            t1[s1][0]=f[u][0][s1];
            rep(i,1,sz[u],1)    t1[s1][i]=max(t1[s1][i-1],f[u][i][s1]-dep[u]*i);
        }
        rep(x,0,sz[u],1)    rep(s1,0,min(100000,sz[u]),1)   rep(s2,0,min(10000,sz[v]),1){
            chkmax(tmp[x][s1+s2],f[u][x][s1]+t2[s2][min(x,sz[v])]);
        }
        rep(x,0,sz[v],1)    rep(s1,0,min(100000,sz[u]),1)   rep(s2,0,min(10000,sz[v]),1){
            chkmax(tmp[x][s1+s2],t1[s1][min(x,sz[u])]+f[v][x][s2]);
        }
        sz[u]+=sz[v];
        rep(x,0,sz[u],1)    rep(y,0,min(sz[u],100000),1)    f[u][x][y]=tmp[x][y];
    }
    // rep(x,0,sz[u],1)    f[u][x]+=x+1;
    // per(x,sz[u],0,1)    per(y,sz[u],1,1)    chkmax(f[u][x][y],f[u][x][y-1]);
    rep(x,0,sz[u]-1,1)    per(y,min(sz[u],100000),1,1)    chkmax(f[u][x+1][y-1],f[u][x][y]+dep[u]);
}

void solve(){
    int n;cin>>n>>m;
    rep(i,1,n,1)    adj[i].clear();
    rep(i,2,n,1){
        int p;cin>>p;adj[p].pb(i);
    }
    dep[1]=1;
    dfs(1);
    // cerr<<f[2][1][0]<<'\n';
    // rep(i,1,n,1)    cerr<<f[1][i]<<" \n"[i==n];
    int ans=0;
    rep(i,1,n,1)    chkmax(ans,f[1][i][0]);
   cout<<ans<<'\n';
}

bool Med;
signed main(){
    cerr<<"Used:"<<(&Med-&Mbe)/1048576.0<<'\n';
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T;cin>>T;
    while(T--)  solve();
    return 0;
}