#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m;
vector<int>v[100010];
int dp[4010][4010],ok[8010],sz[8010],mx[8010],a[8010],sum,ans;
void aaa(int sx){
    int sum=0;
    for(auto y:v[sx]){
        aaa(y);
        sum+=ok[y];
        sz[sx]+=sz[y];
    }
    int s=0;
    for(auto y:v[sx]){
        if(ok[y]==1)continue;
        int mm=0;
        for(int z=0;z<=sz[y];z++){
            mm=max(mm,dp[y][z]);
        }
        s+=mm;
        mx[y]=mm;
    }
    if(sum==v[sx].size()){
        for(int k=0;k<=sum;k++){
            dp[sx][k+1]=k+1+(sum-k+1);
        }
    }
    for(auto y:v[sx]){
        if(ok[y]==1)continue;
        for(int z=0;z<=sz[y];z++){
            dp[sx][z+sum+1]=max(dp[sx][z+sum+1],dp[y][z]+s-mx[y]+z+sum+1+(z==0));
        }
    }
}
void dfs(int sx){
    for(int x=0;x<=n;x++)dp[sx][x]=0;
    if(v[sx].size()==0){
        dp[sx][a[sx]]=1;
        if(a[sx]==0)sum++;
        return ;
    }
    a[sx]=0;
    for(auto y:v[sx]){
        dfs(y);
        for(int x=0;x<n;x++){
            dp[sx][x]|=dp[y][x];
        }
    }
    int p=0;
    while(dp[sx][p]==1)p++;
    a[sx]=p;
    dp[sx][p]=1;
    while(dp[sx][p]==1)p++;
    sum+=p;
}
void gt(int sx){
    if(sx==n+1){
        sum=0;
        dfs(1);
        ans=max(ans,sum);
        return ;
    }
    if(ok[sx]==0)gt(sx+1);
    for(int x=0;x<n;x++){
        a[sx]=x;
        gt(sx+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int x=1;x<=n;x++)v[x].clear(),ok[x]=0;
        memset(dp,0,sizeof(dp));
        for(int x=2;x<=n;x++){
            int f;
            cin>>f;
            v[f].push_back(x);
        }
        for(int x=1;x<=n;x++){
            if(v[x].size()==0)ok[x]=1;
            sz[x]=1;
        }
        //dfs(1);
        if(m<=2){
            aaa(1);
            ans=0;
            for(int x=0;x<=n;x++){
                ans=max(ans,dp[1][x]);
            }
            cout<<ans<<'\n';
            continue;
        }
        ans=0;
        gt(1);
        cout<<ans<<'\n';
    }
}