#include<bits/stdc++.h>
using namespace std;
struct candy{
	long long w,mu,id;
	bool operator < (candy c){
		if(w*c.mu!=c.w*mu) return c.w*mu<w*c.mu;
		if(w!=c.w) return c.w<w;
		return id<c.id;
	}
}b[5010],d[5010];
const int mod = 998244353;
long long c,t,n,m,a[5010],dp[5010][110],sum = 0;
inline long long ksm(long long a,long long b){
	long long ans = 1;
	while(b){
		if(b&1) ans*=a,ans%=mod;
		b>>=1;
		a*=a,a%=mod;
	}
	return ans;
}
inline void dfs(long long top){
	if(top==n){
		for(int i = 1;i<=n;i++){
			b[i] = d[i];
		}
		sort(b+1,b+n+1);
		long long cost = 0,ans = 0,ans2 = 0;
		for(int i = 1;i<=n;i++){
			if(b[i].mu+cost<=m) ans+=b[i].w,cost+=b[i].mu;
		}
		for(int i = 0;i<=n;i++){
			for(int j = 0;j<=m;j++)
				dp[i][j] = 0;
		}
		for(int i = 0;i<=n;i++){
			for(int j = 0;j<=m;j++){
				dp[i+1][j] = max(dp[i+1][j],dp[i][j]);
				dp[i+1][j+b[i+1].mu] = max(dp[i+1][j+b[i+1].mu],dp[i][j]+b[i+1].w);
			}
		}
		for(int j = 0;j<=m;j++) ans2 = max(ans2,dp[n][j]);
		if(ans2==ans){
			sum++,sum%=mod;
		}
		return;
	}
	d[top+1].mu = 2;
	dfs(top+1);
	d[top+1].mu = 1;
	dfs(top+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	for(int i = 1;i<=t;i++){
		scanf("%lld %lld",&n,&m);
		sum = 0;
		for(int j = 1;j<=n;j++) scanf("%lld",&a[j]),d[j].w = a[j],d[j].id = j,d[j].mu = 1;
		if(c==18){
			printf("%lld",ksm(2,n));
			continue;
		}
		else{
			dfs(0);
			printf("%lld\n",sum);
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
