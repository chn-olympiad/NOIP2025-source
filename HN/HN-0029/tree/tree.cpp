#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=8005,N=365;
int f[N][N][N],g[N][N];
int n,m,T,ans;
int fa[M];
int siz[M];
vector<int>e[M];
void dfs(int x){
    siz[x]=1;
    f[x][0][0]=0;
    for(int y:e[x]){
        if(y^fa[x]){
            dfs(y);
            memset(g,-0x3f,sizeof(g));
            for(int i=0;i<=siz[x];i++){
                for(int j=0;j<=siz[x];j++){
                    for(int k=0;k<=siz[y];k++){
                        for(int t=0;t<=siz[y];t++){
                            if(k<=i)g[i][j+t]=max(g[i][j+t],f[x][i][j]+f[y][k][t]);
                            else g[k][j+t]=max(g[k][j+t],f[x][i][j]+f[y][k][t]);
                        }
                    }
                }
            }
            siz[x]+=siz[y];
            for(int i=0;i<=siz[x];i++){
                for(int j=0;j<=siz[x];j++){
                    f[x][i][j]=max(f[x][i][j],g[i][j]);
                }
            }
        }
    }
    memset(g,-0x3f,sizeof(g));
    for(int i=0;i<=siz[x];i++){
        for(int j=0;j<=siz[x];j++){
            g[i][j+1]=max(f[x][i][j],g[i][j+1]);
            for(int k=0;k<=j;k++){
                g[i+1+k][j-k]=max(g[i+1+k][j-k],f[x][i][j]);
            }
        }
    }
    // cout<<x<<" "<<siz[x]<<":\n";
    for(int i=0;i<=siz[x];i++){
        for(int j=0;j<=siz[x];j++){
            f[x][i][j]=max(f[x][i][j],g[i][j]);
            f[x][i][j]+=i;
            ans=max(ans,f[x][i][j]);
            // cout<<i<<" "<<j<<" "<<f[x][i][j]<<"\n";
        }
    }
}
void sol(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;i++)e[i].clear();
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        e[fa[i]].emplace_back(i);
    }
    // for(int i=0;i<=n;i++){
    //     for(int j=0;j<=n;j++){
    //         for(int k=0;k<=n;k++){
    //             f[i][j][k]=0;
    //         }
    //     }
    // }
    memset(f,-0x3f,sizeof(f));
    dfs(1);
    cout<<ans<<"\n";
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--)sol();
    return 0;
}