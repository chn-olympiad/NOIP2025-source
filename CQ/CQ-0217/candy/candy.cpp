#include<bits/stdc++.h>
using namespace std;
const int M=1e7;
#define ll long long
ll dp[M],dp1[M];
ll x[M+10],y[M+10],jz[M+10];
ll n,m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		jz[i]=x[i]+y[i];
	}
	for(ll i=1;i<=n;i++){
		for(ll j=jz[i];j<=m;j++){
			dp[j]=max(dp[j],dp[j-jz[i]]+2);
			dp1[j]=dp[j];
		}
	}
	for(ll i=1;i<=n;i++){
		for(ll j=x[i];j<=m;j++){
			dp1[j]=max(dp1[j],dp[j-x[i]]+1);
		}
		for(ll j=x[i];j<=m;j++) dp[j]=dp1[j];
	}
//	for(int i=1;i<=m;i++){
//		cout<<dp[i]<<" ";
//	}
//	puts("");
//	for(int i=1;i<=m;i++){
//		cout<<dp1[i]<<" ";
//	}
	printf("%lld\n",dp1[m]);
	return 0;
	//cout<<dp[m];
}
