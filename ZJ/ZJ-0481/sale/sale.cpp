#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const long long N=1e5+5;
long long n,m,dp[N<<1],cnt=0;
struct node{
	int w,type;
	bool operator<(const node&x)const{
		if(w*x.type==type*x.w)return w>x.w;
		return w*x.type>x.w*type;
	}
}a[N],b[N];
void dfs(long long now){
	if(now==n+1){
		for(long long i=1;i<=n;i++)b[i]=a[i];
		sort(b+1,b+n+1);
		long long ans=0,ans1=0;
		int mm=m;
		for(long long i=1;i<=n;i++)
			if(mm>=b[i].type)ans+=b[i].w,mm-=b[i].type;
		memset(dp,0,sizeof(dp));
		for(long long i=1;i<=n;i++)
			for(long long j=m;j>=b[i].type;j--)
				dp[j]=max(dp[j],dp[j-b[i].type]+b[i].w);
		for(long long j=0;j<=m;j++)ans1=max(ans1,dp[j]);
		if(ans==ans1)cnt++;
		return;
	}
	a[now].type=1;
	dfs(now+1);
	a[now].type=2;
	dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++)scanf("%lld",&a[i].w);
		cnt=0;
		dfs(1);
		printf("%lld\n",cnt);
	}
	return 0;
}
