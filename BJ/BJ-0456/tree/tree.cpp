#include <bits/stdc++.h>
using namespace std;
int dp[400][400][400][2],mx[400][400][400],sz[400],n,m;
vector <int> vc[400];
void dfs(int id){
    for (auto x:vc[id]) dfs(x);
    for (int i=0; i<=n; i++){
        sz[id]=1;
        dp[id][i][1][0]=0;
        if (!i) dp[id][i][1][1]=0;
        dp[id][i][0][0]=0;
        if (i<=1) dp[id][i][0][1]=0;
        for (auto x:vc[id]){
            for (int a=sz[id]; a>=0; a--){
                for (int b=sz[x]; b>=0; b--){
                    dp[id][i][a+b][1]=max({dp[id][i][a+b][1],dp[id][i][a][1]+mx[x][i][b],dp[id][i][a][0]+dp[x][i][b][1]});
                    dp[id][i][a+b][0]=max(dp[id][i][a+b][0],dp[id][i][a][0]+mx[x][i][b]);
                }
            }
            sz[id]+=sz[x];
        }
    }
    for (int sum=0; sum<=sz[id]*2; sum++){
        int mx=0;
        for (int i=0; i<=sz[id]; i++){
            if (i>=0&&i<=sz[id]&&sum-i>=0&&sum-i<=sz[id]){
                mx=max(mx,dp[id][i][sum-i][1]);
                dp[id][i][sum-i][1]=max(dp[id][i][sum-i][1],mx);
            }
        }
    }
    for (int i=0; i<=sz[id];i++){
        for (int j=0; j<=sz[id]; j++){
            dp[id][i][j][1]+=i;
            if (i==0) mx[id][i][j]=dp[id][i][j][1];
            else mx[id][i][j]=max(mx[id][i-1][j],dp[id][i][j][1]);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while (t--){
        memset(dp,-0x3f,sizeof(dp));
        cin>>n>>m;
        for (int i=1;i<=n; i++){
            vc[i].clear();
        }
        for (int i=2; i<=n; i++){
            int x; cin>>x;
            vc[x].push_back(i);
        }
        dfs(1);
        int mx=0;
        for (int i=0; i<=n; i++){
            for (int j=0; j<=n; j++){
                mx=max(mx,dp[1][i][j][1]);
            }
        }
        cout<<mx<<"\n";
    }
}
