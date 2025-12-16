#include <bits/stdc++.h>
using namespace std;
namespace Light_Tea{
    void Main();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    Light_Tea::Main();
    return 0;
}
namespace Light_Tea{
    #define int64 long long

    template <typename Typ>
    void cmax(Typ &x,Typ y){
        (y>x)?(x=y):(x);
    }

    namespace Sub1{
        constexpr int kN=360+5, kM=800+5, INF=1e9;

        int n,m;
        vector<int> G[kN];

        int dp[kN][kN][kN], siz[kN], tmpDp[kN][kN];

        void dfs(int u){
            dp[u][0][1]=0, dp[u][1][0]=0, siz[u]=1;
            for(auto &v:G[u]){
                dfs(v);
                for(int i=0; i<=siz[u]+siz[v]+1; i++){
                    for(int j=0; j<=siz[u]+siz[v]; j++){
                        tmpDp[i][j]=-INF;
                    }
                }
                for(int i1=0; i1<=siz[u]+1; i1++){
                    for(int j1=0; j1<=siz[u]; j1++){
                        for(int i2=0; i2<=siz[v]+1; i2++){
                            for(int j2=0; j2<=siz[v]; j2++){
                                cmax(tmpDp[max(i1,i2)][j1+j2],dp[u][i1][j1]+dp[v][i2][j2]);
                            }
                        }
                    }
                }
                siz[u]+=siz[v];
                for(int i=0; i<=siz[u]+1; i++){
                    for(int j=0; j<=siz[u]; j++){
                        dp[u][i][j]=tmpDp[i][j];
                    }
                }
            }
            for(int i=0; i<=siz[u]+1; i++){
                for(int j=siz[u]; j>=1; j--){
                    cmax(dp[u][i+1][j-1],dp[u][i][j]);
                }
            }
            for(int i=0; i<=siz[u]+1; i++){
                for(int j=0; j<=siz[u]; j++){
                    dp[u][i][j]+=i;
                }
            }
            // for(int i=0; i<=siz[u]+1; i++){
            //     for(int j=0; j<=siz[u]; j++){
            //         printf("dp[%d][%d][%d] %d\n",u,i,j,dp[u][i][j]);
            //     }
            // }
        }

        void Proc(){
            scanf("%d%d",&n,&m);
            for(int i=2,f; i<=n; i++){
                scanf("%d",&f);
                G[f].push_back(i);
            }
            for(int i=0; i<=n+2; i++) for(int j=0; j<=n+2; j++) for(int k=0; k<=n+2; k++) dp[i][j][k]=-INF;
            dfs(1);
            int ans=0;
            for(int i=1; i<=n+1; i++) ans=max(ans,dp[1][i][0]);
            printf("%d\n",ans);
        }

        void Clear(){
            for(int i=1; i<=n; i++) G[i].clear();
        }
    }

    void Main(){
        int T;
        scanf("%d",&T);
        while(T--) Sub1::Proc(), Sub1::Clear();
    }
}