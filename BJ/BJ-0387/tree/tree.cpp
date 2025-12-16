#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pll;
const int N=365;
int dp[N][N][N];
int nw[N][N];
vector<int>g[N];
int sz[N];
int p[N];
void dfs(int i){
    for(int v:g[i]){
        dfs(v);
        for(int j=0;j<=sz[i];j++){
            for(int k=0;k<=sz[i]-j;k++){
                for(int p=0;p<=sz[v];p++){
                    for(int p2=0;p2<=sz[v]-p;p2++){
                        nw[max(j,p)][k+p2]=max(nw[max(j,p)][k+p2],dp[i][j][k]+dp[v][p][p2]);
                    }
                }
            }
        }
        for(int j=0;j<=max(sz[i],sz[v]);j++){//0-----j-1
            for(int k=0;k<=sz[i]+sz[v];k++){
                for(int z=0;z<=k;++z){
                    dp[i][j+z][k-z]=max(dp[i][j+z][k-z],nw[j][k]);
                }
                nw[j][k]=0;
            }
        }
        sz[i]+=sz[v];
    }
  //  if(i==2)cout<<dp[i][1][0]<<"?";
    for(int j=sz[i];j>=0;j--){
        for(int k=sz[i]-j;k>=0;--k){
            dp[i][j+1][k]=max(dp[i][j+1][k],dp[i][j][k]+j+1);
            dp[i][j][k+1]=max(dp[i][j][k+1],dp[i][j][k]+j);
        }
    }
    sz[i]++;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        sz[1]=0;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++){
            cin>>p[i];
            g[p[i]].push_back(i);
            sz[i]=0;
        }
        memset(dp,0,sizeof dp);
        dfs(1);
      /*  cout<<sz[2]<<"\n";
        for(int j=0;j<=sz[2];j++)cout<<dp[2][j][0]<<" ";*/
        int ans=0;
        for(int j=0;j<=sz[1];j++) ans=max(ans,dp[1][j][0]);
        cout<<ans<<"\n";
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
