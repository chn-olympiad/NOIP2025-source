#include<bits/stdc++.h>
using namespace std;
#define N 8050
bool stt;
const int inf=0x3f3f3f3f;
int f[365][365][365],sz[N],n,m,p[N],g[365][365];
vector<int>e[N];
void dp(int u,int fa){
    f[u][1][0]=f[u][0][1]=0;sz[u]=1;
    for(auto v:e[u]){
        dp(v,u);
        for(int i=0;i<=sz[u];++i)for(int j=0;j<=sz[u]-i;++j){
            for(int k=0;k<=sz[v];++k){
                for(int t=0;t<=sz[v]-k;++t){
                    g[max(i,k)][j+t]=max(g[max(i,k)][j+t],f[u][i][j]+f[v][k][t]);
                }
            }
        }
        sz[u]+=sz[v];
        for(int i=0;i<=sz[u];++i)for(int j=0;j<=sz[u]-i;++j)f[u][i][j]=g[i][j],g[i][j]=-inf;
    }
    for(int i=0;i<=sz[u];++i){
        for(int j=0;j<=sz[u]-i;++j){
            for(int t=0;t<=j;++t)f[u][i+t][j-t]=max(f[u][i+t][j-t],f[u][i][j]);
        }
    }
    for(int i=0;i<=sz[u];++i){
        for(int j=0;j<=sz[u]-i;++j){
            f[u][i][j]+=i;
        }
    }
}
namespace sol2{
    int f[4050][4050][3],g[4050][10],h[4050][10];
    void dp(int u,int fa){
        sz[u]=1;
        f[u][1][0]=f[u][0][0]=f[u][0][1]=0;
        for(auto v:e[u]){
            dp(v,u);
            for(int i=0;i<=sz[u];++i)for(int j=0;j<=min(sz[u]-i,m);++j){
                for(int k=0;k<=sz[v];++k){
                    for(int t=0;t<=min(m,sz[v]-k);++t){
                        g[max(i,k)][j+t]=max(g[max(i,k)][j+t],f[u][i][j]+f[v][k][t]);
                    }
                }
            }
            sz[u]+=sz[v];
            for(int i=0;i<=sz[u];++i)for(int j=0;j<=min(m<<1,sz[u]-i);++j)h[i][j]=g[i][j],g[i][j]=-inf;
            for(int i=0;i<=sz[u];++i){
                for(int j=0;j<=min(m<<1,sz[u]-i);++j){
                    for(int t=0;t<=m&&t<=j;++t){
                        h[i+j-t][t]=max(h[i+j-t][t],h[i][j]);
                    }
                }
            }
            for(int i=0;i<=sz[u];++i){
                for(int j=m+1;j<=m+m;++j)h[i][j]=-inf;
                for(int j=0;j<=m&&j<=sz[u]-i;++j)f[u][i][j]=h[i][j];
            }
        }
        for(int i=0;i<=sz[u];++i){
            for(int j=0;j<=min(sz[u]-i,m);++j){
                f[u][i][j]+=i;
            }
        }
    }
    void main(){
        memset(g,-0x3f,sizeof g);memset(h,-0x3f,sizeof h);
        for(int i=2;i<=n;++i)cin>>p[i],e[p[i]].push_back(i);
        cerr<<"dp\n";
        dp(1,0);int ans=0;
        for(int i=0;i<=n;++i)for(int j=0;j<=min(2,n-i);++j)ans=max(ans,f[1][i][j]);
        cout<<ans<<"\n";
    }
}
void sol(){
    for(int i=1;i<=n;++i)e[i].clear();
    cin>>n>>m;
    if(n>360){
        sol2::main();return ;
    }
    memset(g,-0x3f,sizeof g);
    for(int i=2;i<=n;++i)cin>>p[i],e[p[i]].push_back(i);
    dp(1,0);int ans=0;
    for(int i=0;i<=n;++i)for(int j=0;j<=n-i;++j)ans=max(ans,f[1][i][j]);
    cout<<ans<<"\n";
}
bool edd;
signed main(){
    clock_t st=clock();
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int t;cin>>t;while(t--)sol();
    cerr<<((&stt)-((&edd)))/1024.0/1024.0<<"\n";
    cerr<<fixed<<setprecision(10)<<(double)(clock()-st)/CLOCKS_PER_SEC<<"\n";
}