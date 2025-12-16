#include <bits/stdc++.h>
#define ll long long
#define sca scanf
#define pri printf
using namespace std;
const int N=1e5+100;
const int mod=988244353;
ll c,t,n,m;
ll a[N];//each item`s V
ll dp[N][2];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	sca("%lld%lld",&c,&t);
	while(t--){
		sca("%lld%lld",&n,&m);
		dp[1][0]=1,dp[1][1]=1;
		for(int i=1;i<=n;i++){
			sca("%lld",&a[i]);
			if(i==1)continue;
			dp[i][0]=dp[i-1][0]+dp[i-1][1];
			if(a[i-1]*2>=a[i])dp[i][1]=dp[i-1][1];
			else dp[i][1]=dp[i][0];
			dp[i][0]%=mod,dp[i][1]%=mod;
		}
		pri("%lld\n",(dp[n][0]+dp[n][1])%mod);
	}
	return 0;
}

