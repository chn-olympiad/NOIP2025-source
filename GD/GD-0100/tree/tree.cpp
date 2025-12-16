#include <bits/stdc++.h>
using namespace std;
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,r,l) for(int i=(r);i>=(l);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
using ll = long long;
using ull = unsigned long long;
using pi = pair<int,int>;
using vi = vector<int>;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
namespace fastio {
    const int sz=1<<20;
    char buf[sz],*p1=buf,*p2=buf;
    #define getc() (p1==p2 && (p2=(p1=buf)+fread(buf,1,sz,stdin), p1==p2) ? EOF : *p1++)
    template<typename T> inline void read(T &x) {
        x=0; char ch=getc(),neg=0;
        while(ch<'0'||ch>'9') {
            if(ch=='-') neg=1;
            ch=getc();
        }
        while(ch>='0'&&ch<='9') x=(x*10)+(ch^48),ch=getc();
        if(neg) x=-x;
    }
};
using fastio::read;

const int N=8005;
const int M=363;
template<typename T> void ckmax(T &x,const T&y) {if(y>x) x=y;}
int n,m,sz[N];
vi G[N];
ll f[M][M][M];
ll ff[M][M];
ll g1[M][M],g2[M][M];

void dfs(int x) {
    f[x][0][1]=0;
    sz[x]=1;
    for(int v:G[x]) {
        dfs(v);
        memset(ff,192,sizeof ff);
        memcpy(g1,f[x],sizeof g1);
        memcpy(g2,f[v],sizeof g2);
        int mx=max(sz[x],sz[v]);
        fo(j,1,mx) fo(k,0,mx) {
            ckmax(g1[j][k],g1[j-1][k]);
            ckmax(g2[j][k],g2[j-1][k]);
        }
        fo(j,0,sz[x]) {
            fo(k1,0,sz[x]) fo(k2,0,sz[v]) {
                ckmax(ff[j][k1+k2],f[x][j][k1]+g2[j][k2]);
            }
        }         
        fo(j,0,sz[v]) {
            fo(k1,0,sz[x]) fo(k2,0,sz[v]) {
                ckmax(ff[j][k1+k2],g1[j][k1]+f[v][j][k2]);
            }
        }
        memcpy(f[x],ff,sizeof ff);
        sz[x]+=sz[v];
    }
    fo(i,0,sz[x]) fo(j,0,sz[x]) ckmax(f[x][i+1][j],f[x][i][j+1]);
    fo(i,0,sz[x]) fo(j,0,sz[x]) f[x][i][j]+=i;
    
    // cout<<x<<'\n';
    // fo(i,0,sz[x]) {
    //     fo(j,0,sz[x]) {
    //         if(f[x][i][j]<0) cout<<0<<' ';
    //         else cout<<f[x][i][j]<<' ';
    //     }
    //     cout<<'\n';
    // }
}

void Main() {
    read(n), read(m);
    fo(i,1,n) G[i].clear();
    fo(i,2,n) {
        int pa; read(pa);
        G[pa].pb(i);        
    }
    memset(f,192,sizeof f);
    dfs(1);
    ll ans=0;
    fo(i,0,n) fo(j,0,n) ckmax(ans,f[1][i][j]);
    printf("%lld\n",ans);
}

signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int Test=1;
    read(Test);
    while(Test--) {
        Main();
    }
}