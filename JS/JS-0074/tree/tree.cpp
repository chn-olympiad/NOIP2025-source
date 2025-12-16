#include<bits/stdc++.h>
using namespace std;
int t,n,m;
vector<int> g[2005];
int dp[205][205][205];
void dfs(int u){
    if (g[u].empty()){
        for (int i=0;i<=n;i++){
            for (int j=0;j<=n;j++){
                if (i==j)continue;
                if (j!=0)dp[u][i][0]=j;
                else dp[u][i][1]=1;
            }
        }
    }
    for (auto v:g[u]){
        dfs(v);
        for (int i=0;i<=n;i++){
            for (int j=0;j<=n;j++){
                for (int k=0;k<=j;k++){
                if (i==j)continue;
                dp[u][i][j]=max(dp[u][i][j],j+dp[v][j][k]);}
            }
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for (int i=1;i<=n;i++){
            while(!g[i].empty())g[i].clear();
        }
        int u;
        for (int i=2;i<=n;i++){
            cin>>u;
            g[u].push_back(i);
        }
        dfs(1);
        int ans=0;
        for (int i=0;i<=n;i++){
            for (int j=0;j<=n;j++)ans=max(ans,dp[1][i][j]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
