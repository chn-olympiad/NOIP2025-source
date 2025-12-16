#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;
int dp[25][300005],all;
int t,n,m,p[300005];
vector<int>son[25];
int mex(int x){
    if(x==all)return n;
    for(int i=0;i<n;i++){
        if((x&(1<<i))==0)return i;
    }
}
void cal(int x,int i,int dps,int s){
    //cout<<"cal "<<x<<" "<<i<<" "<<dps<<" "<<s<<"\n";
    if(i==son[x].size()){
        for(int j=0;j<n;j++)dp[x][s|(1<<j)]=max(dp[x][s|(1<<j)],dps+mex(s|(1<<j)));
        return;
    }
    for(int j=0;j<=all;j++){
        cal(x,i+1,dps+dp[son[x][i]][j],s|j);
    }
}
void dfs(int x){
    for(auto y:son[x])
        dfs(y);
    cal(x,0,0,0);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;all=(1<<n)-1;
        for(int i=1;i<=n;i++)son[i].clear();
        for(int i=1;i<n;i++)cin>>p[i],son[p[i]].pb(i+1);
        for(int i=1;i<=n;i++)for(int j=0;j<=all;j++)dp[i][j]=-100000000;
        for(int i=1;i<=n;i++)dp[i][0]=0;
        dfs(1);
        //for(int i=1;i<=n;i++)for(int j=0;j<=all;j++)cout<<i<<" "<<j<<":"<<dp[i][j]<<"\n";
        int ans=0;
        for(int j=0;j<=all;j++)ans=max(ans,dp[1][j]);
        cout<<ans<<"\n";
    }
    return 0;
}
