#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
int n;
ll m;
ll a1[N],a2[N];
ll dp[10005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll min1 = 1e18,min2 = 1e18;
	for(int i = 1;i<=n;i++){
		scanf("%lld%lld",&a1[i],&a2[i]);
		min1 = min(min1,a1[i]+a2[i]);
		min2 = min(min2,a1[i]);
	}
	if(n<=1000 && m<=10000){
		for(int i = 1;i<=m;i++) dp[i] = -1e18;
		for(int i = 1;i<=n;i++){
			for(int j = a1[i]+a2[i];j<=m;j++){
				dp[j] = max(dp[j],dp[j-a1[i]-a2[i]]+2);
			}
			for(int j = m;j>=a1[i];j--){
				dp[j] = max(dp[j],dp[j-a1[i]]+1);
			}
		}
		ll ans = 0;
		for(int i = 1;i<=m;i++) ans = max(ans,dp[i]);
		printf("%lld\n",ans);
	}else{
		ll ans = m/min1 * 2;
		ll sum = 0;
		sort(a1+1,a1+n+1);
		for(int i = 1;i<=n;i++){
			sum += a1[i];
			if(m>=sum) ans = max(ans,i + (m-sum)/min1 * 2);
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
