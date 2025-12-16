#include<bits/stdc++.h>
using namespace std;
long long dp[5000005],a[200005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,v1,v2,tot=0,cnt=0;
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&v1,&v2);
		a[++tot]=v1;a[++tot]=v1+v2;
	}
	for(int i=1;i<=5000000;i++)dp[i]=1e18;
	dp[0]=0;
	for(long long i=2;i<=tot;i+=2)
		for(long long w=2;;w+=2){
			dp[w]=min(dp[w],dp[w-2]+a[i]);
			if(dp[w]<=m)cnt=max(cnt,w);
			if(dp[w]>=m)break;
		}
	for(long long i=1;i<=tot;i+=2)
		for(long long w=cnt+1;w>=1;w--){
			dp[w]=min(dp[w],dp[w-1]+a[i]);
			if(dp[w]<=m)cnt=max(cnt,w);
		}
	printf("%lld",cnt);
	return 0;
}
