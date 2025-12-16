#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=100010;
const int maxm=10000010;
int n,m;
struct node{
	ll w,v;
}candy[2*maxn];
ll dp[maxm];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		ll x,y;
		scanf("%lld%lld",&x,&y);
		candy[i].w=x;
		candy[i].v=1;
		candy[i+n].w=x+y;
		candy[i+n].v=2;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=candy[i].w;j--)
		{
			dp[j]=max(dp[j-candy[i].w]+candy[i].v,dp[j]);
		}
	}
	for(int i=n+1;i<=2*n;i++)
	{
		for(int j=candy[i].w;j<=m;j++)
		{
			dp[j]=max(dp[j-candy[i].w]+candy[i].v,dp[j]);
		}
	}
	printf("%lld",dp[m]);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
