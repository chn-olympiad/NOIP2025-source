#include <bits/stdc++.h>
using namespace std;
const int N=8005,inf=1e9+10;
int n,m,pa[N];
vector<int> G[N];
void chkmax(int &x,int y){x=max(x,y);}
void read(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>pa[i];
        G[pa[i]].push_back(i);
    }
}
void clear(){
    for(int i=1;i<=n;i++){
        G[i].clear();
    }
}
namespace sub1{
    const int M=365;
    int f[M][M][M],t[M][M],sz[N];
    void dfs(int x){
        sz[x]=1; 
        f[x][0][1]=0,f[x][0][0]=-inf;
        f[x][1][1]=f[x][1][0]=-inf;
        for(int y:G[x]){
            dfs(y);
            for(int i=0;i<=sz[x]+sz[y];i++) for(int j=0;i+j<=sz[x]+sz[y];j++){
                t[i][j]=f[x][i][j],f[x][i][j]=-inf;
            }
            for(int i=0;i<=sz[x];i++) for(int j=0;i+j<=sz[x];j++) if(t[i][j]>=0){
                for(int l=0;l<=sz[y];l++) for(int r=0;l+r<=sz[y];r++){
                    chkmax(f[x][max(i,l)][j+r],t[i][j]+f[y][l][r]);
                }
            }
            sz[x]+=sz[y];
        }
        for(int i=0;i<=sz[x];i++) for(int j=0;i+j<=sz[x];j++){
            t[i][j]=f[x][i][j],f[x][i][j]=-inf;
        }
        for(int s=0;s<=sz[x];s++){
            int Max=-inf;
            for(int i=0;i<=s;i++){
                chkmax(Max,t[i][s-i]);
                chkmax(f[x][i][s-i],Max+i);
            }
        }
    }
    void sol(){
        dfs(1);
        int ans=-inf;
        for(int i=0;i<=n;i++) for(int j=0;j<=n;j++){
            chkmax(ans,f[1][i][j]);
        }
        cout<<ans<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=1;
    cin>>T;
    while(T--){
        read();
        if(n<=360) sub1::sol();
        else sub1::sol();
        clear();
    }
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
    return 0;
}