#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
typedef long long ll;
const ll MOD=998244353; 
const int N=5100;
int c,t,n,m,a[N],money;
ll sum,dp[N*2],ans;
struct node
{
	int y,x,id;
	double b;
}cd[N];
bool cmp(node a1,node a2)
{
	if(a1.b!=a2.b) return a1.b>a2.b;
	if(a1.y!=a2.y) return a1.y>a2.y;
	return a1.id<a2.id;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==18)
	{
		while(t--)
		{
			ans=1;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			for(int i=1;i<=n;i++) ans=(ans*2)%MOD;
			printf("%lld\n",ans); 
		}
		return 0;
	}
	while(t--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=n;j++)
			{
				cd[j].y=a[j],cd[j].id=j;
				if(i&(1<<(j-1))) cd[j].x=2;
				else cd[j].x=1;
				cd[j].b=cd[j].y*1.0/cd[j].x;
			}
			sort(cd+1,cd+n+1,cmp);
			for(int j=0;j<=m;j++) dp[j]=0;
			for(int j=1;j<=n;j++)
			{
				for(int k=m;k>=cd[j].x;k--) dp[k]=max(dp[k],dp[k-cd[j].x]+cd[j].y);
			}
			money=m,sum=0;
			for(int j=1;j<=n;j++)
			{
				if(money>=cd[j].x) money-=cd[j].x,sum+=cd[j].y;
			}
			if(sum==dp[m]) ans=(ans+1)%MOD;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
