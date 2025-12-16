#include <bits/stdc++.h>
using namespace std;
int n,m,f[361][361][361],sz[361],g[361][361];
vector<int> edges[4005];
inline void dfs(int x){
    sz[x]=1;
    f[x][0][1]=0;
    for(auto y:edges[x]){
        dfs(y);
        for(int i=0;i<=sz[x]+sz[y];i++){
            for(int j=0;j<=sz[x]+sz[y];j++){
                g[i][j]=-1<<30;
            }
        }
        for(int i=0;i<=sz[x];i++){
            for(int j=0;i+j<=sz[x];j++){
                if(f[x][i][j]<0) continue;
                for(int k=0;k<=sz[y];k++){
                    for(int l=0;k+l<=sz[y];l++){
                        if(f[y][k][l]<0) continue;
                        g[max(i,k)][j+l]=max(g[max(i,k)][j+l],f[x][i][j]+f[y][k][l]);
                    }
                }
            }
        }
        for(int i=0;i<=sz[x]+sz[y];i++){
            for(int j=0;j<=sz[x]+sz[y];j++){
                f[x][i][j]=g[i][j];
            }
        }
        sz[x]+=sz[y];
    }
    for(int j=sz[x];j>=1;j--){
        for(int i=0;i<sz[x];i++){
            if(f[x][i][j]>=0){
                f[x][i+1][j-1]=max(f[x][i+1][j-1],f[x][i][j]);
            }
        }
    }
    for(int i=0;i<=sz[x];i++){
        for(int j=0;j<=sz[x];j++){
            if(f[x][i][j]>=0){
                f[x][i][j]+=i;
            }
        }
    }
}
inline void solve(){
    cin>>n>>m;
    if(n<=360){
        memset(f,128,sizeof(f));
        for(int i=1;i<=n;i++){
            edges[i].clear();
        }
        for(int i=2,x;i<=n;i++){
            scanf("%d",&x);
            edges[x].push_back(i);
        }
        dfs(1);
        int mx=-1<<30;
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++){
                mx=max(mx,f[1][i][j]);
            }
        }
        printf("%d\n",mx);
    } else if(m==1){
        for(int i=2,x;i<=n;i++){
            scanf("%d",&x);
        }
        printf("%d\n",n+1);
    } else if(m==2){
        for(int i=1;i<=n;i++){
            edges[i].clear();
        }
        for(int i=2,x;i<=n;i++){
            scanf("%d",&x);
            edges[x].push_back(i);
        }
        int cnt=0;
        for(auto i:edges[1]){
            cnt+=!edges[i].empty();
        }
        if(!cnt){
            printf("%d\n",n+1);
        } else{
            int mx=0;
            for(auto i:edges[1]){
                mx=max(mx,(int)edges[i].size());
            }
            printf("%d\n",n+cnt+mx+1);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}
