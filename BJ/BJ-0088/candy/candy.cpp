#include<bits/stdc++.h>
using namespace std;
long long n,m,dp[1000005],ans=0,ui,mini=1000000010;
struct S{
    long long x1,x2,su;
}s[100010];
bool cmp(S a,S b){
    return a.su<b.su;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>s[i].x1>>s[i].x2;
        s[i].su=s[i].x1+s[i].x2;
        if(s[i].su<mini){
            mini=s[i].su;
            ui=i;
        }
    }
    ans=m/mini*2;
    m=m%mini;
    for(int i=1;i<=n;i++){
        for(int j=m+mini+mini;j>=1;j--){
            if(j-s[i].x1>=0){
                dp[j]=max(dp[j-s[i].x1]+1,dp[j]);
            }
        }
    }
    if(dp[m+mini]-2>dp[m]&&dp[m+mini]-2>dp[m+mini+mini]-4){
        cout<<ans+dp[m+mini]-2<<endl;
        return 0;
    }else if(dp[m+mini+mini]-4>dp[m+mini]-2&&dp[m+mini+mini]-4>dp[m]){
        cout<<ans+dp[m+mini+mini]-4<<endl;
        return 0;
    }
    ans+=dp[m];
    cout<<ans<<endl;
    return 0;
}
