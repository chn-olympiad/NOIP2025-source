#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
ll n,m;
ll x[100100],y[100100];
ll dp[40001000];
ll maxn;
ll minx=1e16;
ll mins=1e16;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		minx=min(minx,x[i]);
		mins=min(mins,x[i]+y[i]);
	}
	if(n<=1000&&m<=10000){
		for(int i=1;i<=n;i++){
			for(int j=x[i]+y[i];j<=m;j++){
				dp[j]=max(dp[j-x[i]-y[i]]+2,dp[j]);
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=x[i];j--){
				dp[j]=max(dp[j],dp[j-x[i]]+1);
			}
		}
		for(int i=1;i<=m;i++){
			maxn=max(dp[i],maxn);
		}
		printf("%lld",maxn);
		return 0;
	}
	minx=min(mins,2*minx);
	for(ll i=1;i<=(m/minx)*2+2;i++){
		dp[i]=1e18;
	}
	dp[0]=0;
	for(ll i=1;i<=n;i++){
		for(ll j=2;j<=((m*2)/(x[i]+y[i]));j++){
			dp[j]=min(dp[j-2]+x[i]+y[i],dp[j]);
		}
	}
	for(ll i=1;i<=n;i++){
		for(ll j=(m/x[i])+1;j>=1;j--){
			dp[j]=min(dp[j],dp[j-1]+x[i]);
		}
	}
	ll i;
	for(i=(m/minx)*2+1;i>=0;i--){
		if(dp[i]<=m)break;
	}
	printf("%lld",i);
	return 0;
}
