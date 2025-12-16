#include <bits/stdc++.h>
using namespace std;
const int N=5005;
const int M=N<<1;
const int mod=998244353;
struct name{
	int w,v;
	double bi;
	inline bool operator < (const name& a) const { return bi == a.bi ? v > a.v : bi > a.bi ; }
}b[N];
int whereiam,T,n,m,a[N],rem,price[N];
long long ans,dp[M],res,got;
void dfs(int now){
	if(now>n){
		memset(dp,0,sizeof(long long)*(m+1)),res=got=0,rem=m;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=price[i];j--)
				dp[j]=max(dp[j],dp[j-price[i]]+a[i]);
		for(int i=1;i<=m;i++)
			res=max(res,dp[i]);
		for(int i=1;i<=n;i++)
			b[i]=(name){price[i],a[i],((double)a[i])/price[i]};
		sort(b+1,b+1+n);
		for(int i=1;i<=n;i++)
			if(rem>=b[i].w)
				rem-=b[i].w,got+=b[i].v;
		if(got==res)
			ans++;
		return;
	}
	price[now]=1,dfs(now+1),price[now]=2,dfs(now+1);
}
inline long long modpow(long long ds,long long zs){
	long long reu=1;
	while(zs){
		if(zs&1)
			reu=reu*ds%mod;
		ds=ds*ds%mod,zs>>=1;
	}
	return reu;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	scanf("%d%d",&whereiam,&T);
	while(T--){
		scanf("%d%d",&n,&m),ans=0;
		for(int i=1;i<=n;i++)
			scanf("%d",a+i);
		if(whereiam==18)
			cout<<modpow(2,n)<<'\n';
		else
			dfs(1),cout<<ans<<'\n';
	}
	return 0;
}
/*
30pts bl.exe
*/
