//test1-test13

#include "bits/stdc++.h"
#define int long long

const int N=1e5+10;
const int M=1e4+10;
const int LogM=100;

int n,m;
int x[N],y[N];

int cnt;
int w[N*LogM],v[N*LogM];
int dp[M];

int val(int i,int k){
	return (x[i]+y[i])*(k>>1)+(k&1?x[i]:0);
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",x+i,y+i);
	}
	
	for(int i=1;i<=n;i++){
		w[++cnt]=x[i];
		v[cnt]=1;
		int k=(x[i]+y[i]);
		while(k<=m){
			w[++cnt]=k;
			k*=2;
			v[cnt]=v[cnt-1]*2;
		}
	}
	for(int i=1;i<=cnt;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=std::max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	
	/*
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			for(int k=0;val(i,k)<=j;k++){
				dp[j]=std::max(dp[j],dp[j-val(i,k)]+k);
			}
		}
	}
	*/
	
	printf("%lld",dp[m]);
	
	return 0;
}
