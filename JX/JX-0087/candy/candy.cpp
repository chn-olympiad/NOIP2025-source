#include<bits/stdc++.h>
using namespace std;
long long v[100005][4],dp[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,i,j;
    scanf("%lld%lld",&n,&m);
    for(i=1;i<=n;i++){
        scanf("%lld%lld",&v[i][1],&v[i][2]);
    }
    bool b;
    for(i=1;i<=n;i++){
        b=1;
        for(j=v[i][1];j<=m;j++){
            if(b==1){
                long long x=dp[j];
                dp[j]=max(max(dp[j],dp[j-1]),dp[j-v[i][1]]+1);
                if(dp[j]!=dp[j-1]) b=0;
            }
            else if(b==0&&v[i][2]<=j){
                long long x=dp[j];
                dp[j]=max(max(dp[j],dp[j-1]),dp[j-v[i][2]]+1);
                if(dp[j]!=dp[j-1]) b=1;
            }
        }
        //for(long long t=1;t<=m;t++) cout<<dp[t]<<' ';
        //cout<<endl;
    }
    cout<<dp[m];
    return 0;
}
