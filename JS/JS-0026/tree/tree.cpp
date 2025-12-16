#include <bits/stdc++.h>
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define DF(i,l,r) for(int i=(l);i>=(r);i--)
#define ms(x,y) memset(x,y,sizeof(x))
#define all(x) x.begin(),x.end()
#define SZ(x) (int)x.size()-1
#define pb push_back
using namespace std;
typedef long long LL;
typedef unsigned long long ull;
typedef pair<int,int> pii;
template<typename T> void chkmin(T &x,T y){ x=min(x,y);}
template<typename T> void chkmax(T &x,T y){ x=max(x,y);}
template<typename T> void read(T &x){
    x=0;int r=1;char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') r=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-48;
    x*=r;
}
const int N=4010,M=3,inf=1e9;
int n,m,siz[N];
vector<int> G[N];
namespace solve1{
    const int NN=365;
    int f[NN][NN][NN],g[NN][NN],prf1[NN],prf2[NN];
    void dfs(int u){
        f[u][0][1]=0,siz[u]=1;
        for(int v:G[u]){
            dfs(v);
            F(i,0,siz[u]) prf1[i]=-inf;
            F(i,0,siz[v]) prf2[i]=-inf;
            F(i,0,max(siz[u],siz[v])){
                F(p,0,siz[u]) chkmax(prf1[p],f[u][i][p]);
                F(p,0,siz[v]) chkmax(prf2[p],f[v][i][p]);
                F(p,0,siz[u]) F(q,0,siz[v]){
                    chkmax(g[i][p+q],f[u][i][p]+prf2[q]);
                    chkmax(g[i][p+q],f[v][i][q]+prf1[p]);
                }
            }
            siz[u]+=siz[v];
            F(i,0,siz[u]) F(j,0,siz[u]-i) f[u][i][j]=g[i][j],g[i][j]=-inf;
        }
        for(int j=siz[u];j>=1;j--) F(i,0,siz[u]) if(f[u][i][j]!=-inf)
            chkmax(f[u][i+1][j-1],f[u][i][j]);
        F(i,0,siz[u]) F(j,0,siz[u]-i) if(f[u][i][j]!=-inf) f[u][i][j]+=i;
    }
    void solve(){
        F(i,1,n) F(j,0,n) F(k,0,n) f[i][j][k]=-inf;
        F(i,0,n) F(j,0,n) g[i][j]=-inf;
        dfs(1);
        int ans=0;F(i,0,n) chkmax(ans,f[1][i][0]);
        printf("%d\n",ans);
    }
}
namespace solve2{
    int f[N][N][M],g[N][M],prf1[N],prf2[N];
    void dfs(int u){
        f[u][0][1]=0,siz[u]=1;
        int mx=1;
        for(int v:G[u]){
            dfs(v);
            mx=min(siz[u]+siz[v],max(mx,siz[v])+m);
            F(i,0,m) prf1[i]=-inf;
            F(i,0,m) prf2[i]=-inf;
            F(i,0,mx){
                F(p,0,m) chkmax(prf1[p],f[u][i][p]);
                F(p,0,m) chkmax(prf2[p],f[v][i][p]);
                F(p,0,m) F(q,0,m){
                    chkmax(g[i+max(0,p+q-m)][min(m,p+q)],f[u][i][p]+prf2[q]);
                    chkmax(g[i+max(0,p+q-m)][min(m,p+q)],f[v][i][q]+prf1[p]);
                }
            }
            siz[u]+=siz[v];
            F(i,0,mx) F(j,0,m) f[u][i][j]=g[i][j],g[i][j]=-inf;
        }
        for(int j=m;j>=1;j--) F(i,0,siz[u]) if(f[u][i][j]!=-inf)
            chkmax(f[u][i+1][j-1],f[u][i][j]);
        F(i,0,siz[u]) F(j,0,m) if(f[u][i][j]!=-inf) f[u][i][j]+=i;
    }
    void solve(){
        F(i,1,n) F(j,0,n) F(k,0,m) f[i][j][k]=-inf;
        F(i,0,n) F(j,0,m) g[i][j]=-inf;
        dfs(1);
        int ans=0;F(i,0,n) chkmax(ans,f[1][i][0]);
        printf("%d\n",ans);
    }
}
void work(){
    read(n),read(m);
    F(i,1,n) G[i].clear();
    F(i,2,n){ int x;read(x);G[x].pb(i);}
    if(n<=360) solve1::solve();
    else solve2::solve();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;read(T);
    while(T--) work();    
    return 0;
}
