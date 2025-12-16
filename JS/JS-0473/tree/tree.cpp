#include<bits/stdc++.h>
using namespace std;
const int N=8010,M=810;
vector<int> edge[N];
int T,n,m,ans,dp[N][M],maxn[N][M];
void dfs(int root){
    if(edge[root].size()==0){
        dp[root][0]=1;
        maxn[root][0]=1;
        return ;
    }
    dp[root][0]=1;
    maxn[root][0]=1;
    for(int x=1;x<=m;x++){
        int sum=0;
        for(int i=0;i<edge[root].size();i++){
            int to=edge[root][i];
            dfs(to);
            sum+=maxn[to][x-1];
        }
        for(int i=0;i<edge[root].size();i++){
            int to=edge[root][i];
            dp[root][x]=max(dp[root][x],dp[to][x-1]+sum-maxn[to][x-1]+x+1);
        }
    }
    for(int x=1;x<=m;x++){
        maxn[root][x]=max(maxn[root][x-1],dp[root][x]);
    }
}
void init(){
    ans=0;
    for(int i=1;i<=n;i++)edge[i].clear();
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=maxn[i][j]=0;
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    //freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        init();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int fa;
            cin>>fa;
            edge[fa].push_back(i);
        }
        dfs(1);
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                cout<<i<<","<<j<<":"<<dp[i][j]<<endl;;
            }
        }
        for(int i=0;i<=m;i++){
            cout<<dp[1][i]<<" ";
            ans=max(ans,dp[1][i]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
