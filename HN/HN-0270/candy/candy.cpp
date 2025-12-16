#include <bits/stdc++.h>
using namespace std;
int n,a[100005][2];
int f[100005],cnt[100005];
long long m;
int dp[1005][5005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int min_i=0;
    cnt[0]=0x3f3f3f3f;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1];
        cnt[i]+=a[i][0]+a[i][1];
        if(cnt[i]<cnt[min_i]){
            min_i=i;
        }
    }
    int ans=(m/cnt[min_i])*2,l=m%cnt[min_i];
    for(int i=1;i<=n;i++){
        for(int j=a[i][0];j<=l;j++){
            if(dp[i-1][j-a[i][0]]+1>dp[i-1][j]){
                dp[i][j]=dp[i-1][j-a[i][0]]+1;
            }else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }
    ans+=dp[n][l];
    cout<<ans;
    return 0;
}
