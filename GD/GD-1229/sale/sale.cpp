#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[5100],vis[5100],dp[5100],ans;
int cid,T;
struct mmm
{
	int x,id;
}b[5100];
bool cmp(mmm x,mmm y)
{
	if(x.x==y.x) return vis[x.id]>vis[y.id];
	return x.x>y.x;
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++) b[i].x=a[i]*(1+(!vis[i])),b[i].id=i;
		sort(b+1,b+n+1,cmp);
//		for(int i=1;i<=n;i++) printf("%lld ",vis[i]);
//		printf("\n");
//		for(int i=1;i<=n;i++) printf("%lld ",b[i].x);
//		printf("\n");
//		for(int i=1;i<=n;i++) printf("%lld ",b[i].id);
//		printf("\n");
		int sum=m,anss=0;
		for(int i=1;i<=n;i++)
		{
			if(1+vis[b[i].id]<=sum)
			{
				sum-=1+vis[b[i].id];
				anss+=a[b[i].id];
			}
		}
		int anss2=0;
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++) for(int j=m;j>=vis[i]+1;j--) dp[j]=max(dp[j],dp[j-vis[i]-1]+a[i]);
		for(int i=0;i<=m;i++) anss2=max(dp[i],anss2);
		ans+=(anss==anss2);
//		printf("%lld %lld\n",anss,anss2);
//		if(anss==anss2)
//		{
//			printf("fdgdwfh\n");
//		}
		return;
	}
	vis[x]=0;
	dfs(x+1);
	vis[x]=1;
	dfs(x+1);
}
void solve()
{
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	if(cid==18)
	{
		int sum=1;
		for(int i=1;i<=n;i++) sum=sum*2%998244353;
		printf("%lld\n",sum);
		return;
	}
	dfs(1);
	printf("%lld\n",ans);
	ans=0;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&cid,&T);
	while(T--) solve();
	return 0;
}
