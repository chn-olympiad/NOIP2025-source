#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
vector<int> G[8005];
int dp[8005][805];
int al;
int ans=0;
int rd[8008];
int num[8008];
void dfs(int x,int fa){
    dp[x][0]=1;
    for(int i:G[x]){
        if(i==fa){
            continue;
        }
        dfs(i,x);
        int num[802];
        for(int j=0;j<=m;j++){
            num[j]=dp[x][j];
            dp[x][j]=-1;
        }
        for(int j=0;j<=m;j++){
            for(int l1=0;l1<=m;l1++){
                if(dp[i][l1]==-1){
                    continue;
                }
                if(j==l1+1){
                    dp[x][j]=max(num[j],dp[i][l1]+l1+1);
                }else{
                    dp[x][j]=num[j]+dp[i][l1];
                }
            }
        }
    }
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=8005;i++){
            G[i].clear();
        }
        memset(dp,-1,sizeof(dp));
        memset(rd,0,sizeof(rd));
        for(int i=2;i<=n;i++){
            cin>>al;
            G[i].push_back(al);
            G[al].push_back(i);
            rd[i]++;
            rd[al]++;
        }
        dfs(1,0);
        ans=0;
        for(int j=0;j<=m;j++){
            ans=max(dp[1][j],ans);
        }
        cout<<ans<<endl;
    }
    return 0;
}
