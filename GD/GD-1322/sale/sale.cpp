#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
long long c,t,n,m,a[5005],w[5005],dp[10005],ans;
struct node
{
	long long a,w;
}p[5005];
bool cmp(node x,node y)
{
	if(x.a*y.w!=y.a*x.w)
		return x.a*y.w>y.a*x.w;
	return x.a>y.a;
}
void dfs(int x)
{
	if(x>n)
	{
		memset(dp,0,sizeof(dp));
		for (int i=1;i<=n;i++)	
			for (int j=m;j>=w[i];j--)
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		for (int i=1;i<=n;i++)
			p[i]=(node){a[i],w[i]};
		sort(p+1,p+1+n,cmp);
		long long mm=m,sum;
		for (int i=1;i<=n;i++)
			if(mm>=p[i].w)
				mm-=p[i].w,sum+=p[i].a;
		ans+=(sum==dp[m]);
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf ("%d%d",&c,&t);
	while(t--)
	{
		scanf ("%d%d",&n,&m);
		for (int i=1;i<=n;i++)
			scanf ("%d",&a[i]);
		ans=0;
		dfs(1);
		printf ("%d",ans);
	}
	return 0;
}
