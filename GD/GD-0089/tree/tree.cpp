#include<cstdio>
#include<vector>
#include<algorithm>
#include<map>
#include<cstring>
#include<queue>
#include<cassert>
#include<set>
#define ll long long
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pii pair<int,int>
#define fi first 
#define se second
using namespace std;
inline int read(){
    int x=0,f=1;char c=getchar();
    for(;c<'0'||c>'9';c=getchar())if(c=='-') f=-1;
    for(;c>='0'&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
    return x*f;
}
const int N=8010,mod=998244353,inf=1e9;
vector<int> g[N];
int n,m,sz[N];
void ck(int &x,int y){(x<y)&&(x=y);}
namespace sol1{
    const int M=370;
    int f[M][M][M],h[M][M];
    void dfs(int u){
        f[u][0][1]=0,sz[u]=1;
        for(int v:g[u]){
            dfs(v);
            rep(i,0,sz[u]+sz[v])rep(j,0,sz[u]+sz[v]) h[i][j]=-inf;
            rep(i,0,sz[u])rep(j,0,sz[u]-i)
                rep(x,0,sz[v])rep(y,0,sz[v]-x)
                    ck(h[max(i,x)][j+y],f[u][i][j]+f[v][x][y]);
            sz[u]+=sz[v];
            rep(i,0,sz[u])rep(j,0,sz[u]) f[u][i][j]=h[i][j],h[i][j]=-inf;
        }
        rep(i,0,sz[u])rep(j,0,sz[u]-i) h[i][j]=-inf;
        rep(i,0,sz[u])rep(j,0,sz[u]-i)
            rep(k,0,j) ck(h[i+k][j-k],f[u][i][j]);
        rep(i,0,sz[u])rep(j,0,sz[u]-i) f[u][i][j]=h[i][j]+i,h[i][j]=-inf;
    }
    void work(){
        rep(i,1,n)rep(j,0,n)rep(k,0,n) f[i][j][k]=-inf;
        dfs(1);
        int ans=0;
        rep(i,1,n) ans=max(ans,f[1][i][0]);
        printf("%d\n",ans);
    }
}
// namespace sol2{
//     int f[N][N],h[N],t[N];
//     void dfs(int u){
//         sz[u]=1,f[u][0]=0;
//         for(int v:g[u]) dfs(v),sz[u]+=sz[v];
//         for(int x:g[u]){
//             h[0]=0;int s=0;
//             rep(i,1,sz[u]) h[i]=-inf;
//             for(int v:g[u])if(v^x){
//                 rep(i,0,s)rep(j,0,sz[v]) 
//                     ck(t[i],h[i]+f[v][j]+j+1),ck(t[i+1],h[i]+f[v][j]);
//                 s++;
//                 rep(i,0,s) h[i]=t[i],t[i]=-inf;
//             }
//             rep(i,0,sz[x])rep(j,0,s) ck(f[u][i+1+j],f[x][i]+i+1+h[j]);
//         }
//     }
//     void work(){
//         rep(i,1,n)rep(j,0,n) f[i][j]=-inf;
//         dfs(1);
//         int ans=0;
//         rep(i,0,n-1) ans=max(ans,f[1][i]+i+1);
//         printf("%d\n",ans);
//     }
// }
void misaka(int _ID){
    rep(i,1,n) g[i].clear(),sz[i]=0;
    n=read(),m=read();
    rep(i,2,n) g[read()].eb(i);
    if(n<=360) return sol1::work();
    // return sol2::work();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    rep(i,1,T) misaka(i);
    return 0;
}
