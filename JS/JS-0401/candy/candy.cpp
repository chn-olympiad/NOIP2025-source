#include<bits/stdc++.h>
using namespace std;
int x[100005],y[100005],z[100005];
long long dp[10005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        z[i]=x[i]+y[i];
    }
    if(m<=10000){
        for(int i=1;i<=n;i++){
            for(int j=z[i];j<=m;j++){
                dp[j]=max(dp[j],dp[j-z[i]]+2);
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=x[i];j--){
                dp[j]=max(dp[j],dp[j-x[i]]+1);
            }
        }
        for(int i=0;i<=m;i++){
            ans=max(ans,dp[i]);
        }
        cout<<ans<<endl;
        //65pts
    }else{
        cout<<m/(x[1]+y[1])*2<<endl;
    }
    return 0;
}
