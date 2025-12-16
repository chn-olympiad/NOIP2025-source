#include <iostream>
#include <cstring>

using namespace std;

int dp[100005];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    memset(dp,-1,sizeof(dp));
    dp[0]=0;
    for(int i=1;i<=n;i++){
        int fir,sec;
        cin>>fir>>sec;
        int sum=fir+sec;
        for(int j=0;j<=m;j++){
            if(j+sum>m)continue;
            if(dp[j]<0)continue;
            dp[j+sum]=max(dp[j+sum],dp[j]+2);
        }
        for(int j=m;j>=0;j--){
            if(j+fir>m)continue;
            if(dp[j]<0)continue;
            dp[j+fir]=max(dp[j+fir],dp[j]+1);
        }
    }
    int ans=0;
    for(int i=0;i<=m;i++){
        ans=max(ans,dp[i]);
    }
    cout<<ans<<endl;
    return 0;
}
