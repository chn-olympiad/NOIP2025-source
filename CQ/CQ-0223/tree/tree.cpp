#include<bits/stdc++.h>
#define N 365
using namespace std;
namespace shan{
    int t,n,m;
    vector<int>to[N];
    int dp[N][N][N],siz[N];
    void dfs(int x){
        siz[x]=1;
        dp[x][0][1]=0;
        for(auto y:to[x]){
            dfs(y);
            for(int i=siz[x];i>=0;i--){
                for(int k=siz[x];k>=0;k--){
                    int me=dp[x][i][k];
                    if(me<0)continue;
                    for(int j=0;j<=siz[y];j++)
                        for(int l=0;l<=siz[y];l++)
                            if(dp[y][j][l]>=0)
                               dp[x][max(i,j)][k+l]=max(dp[x][max(i,j)][k+l],me+dp[y][j][l]);
                }
            }
            siz[x]+=siz[y];
        }
        for(int i=0;i<=siz[x];i++){
            for(int j=siz[x];j>=0;j--){
                if(dp[x][i][j]<0)continue;
                if(j)dp[x][i+1][j-1]=max(dp[x][i+1][j-1],dp[x][i][j]);
                dp[x][i][j]+=i;
            }
        }
    }
    signed main(){
        cin>>t;
        while(t--){
            memset(dp,129,sizeof dp);
            cin>>n>>m;
            for(int i=2;i<=n;i++){
                int p;cin>>p;
                to[p].push_back(i);
            }
            dfs(1);
            int maxx=0;
            for(int i=0;i<=n;i++)
                maxx=max(maxx,dp[1][i][0]);
            cout<<maxx<<'\n';
            for(int i=1;i<=n;i++)to[i].clear();
        }
        return 0;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    shan::main();
    return 0;
}
