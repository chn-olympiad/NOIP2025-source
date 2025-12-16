#include<stdio.h>
typedef long long ll;
int n;
ll m,a[100005][2],dp[100005],ans=0,s[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i][1],&a[i][0]);
	}
	for(int i=1;i<=n;i++){
		s[0]=0;
		for(ll j=a[i][1];j<=m;j++){
			if(j>=a[i][1]&&s[j-a[i][1]]%2==0){
				if(dp[j-a[i][1]]+1>dp[j]){
					dp[j]=dp[j-a[i][1]]+1;
					s[j]=s[j-a[i][1]]+1;
					if(dp[j]>ans){
						ans=dp[j];
					}
				}
			}
			if(j>=a[i][0]&&s[j-a[i][0]]%2==1){
				if(dp[j-a[i][0]]+1>dp[j]){
					dp[j]=dp[j-a[i][0]]+1;
					s[j]=s[j-a[i][0]]+1;
					if(dp[j]>ans){
						ans=dp[j];
					}
				}
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
