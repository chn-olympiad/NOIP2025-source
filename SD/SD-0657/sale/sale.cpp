#include<stdio.h>
#include<algorithm>
int weight[5];
int ls[5];
int xjb[5];
int order[5];
int cmp(int a,int b)
{
	if(xjb[a]!=xjb[b])
	{
		return xjb[a]>xjb[b];
	}
	return weight[a]>weight[b];
}
long long max(long long a,long long b)
{
	return a>b?a:b;
}
long long dp[1000];
long long best(int n,int m)
{
	int i,j;
	for(i=0;i<=m;++i)
	{
		dp[i]=0;
	}
	for(i=0;i<n;++i)
	{
		for(j=m;j>=weight[i];--j)
		{
			dp[j]=max(dp[j],dp[j-weight[i]]+ls[i]);
		}
	}
	return dp[m];
}
int simulate_xr(int n,int m)
{
	int i;
	long long b,ans;
	b=best(n,m);
	for(i=0;i<n;++i)
	{
		xjb[i]=(3-weight[i])*ls[i];
		order[i]=i;
	}
	std::sort(order,order+n,cmp);
	ans=0;
	for(i=0;i<n;++i)
	{
		if(m>=weight[order[i]])
		{
			m-=weight[order[i]];
			ans+=ls[order[i]];
		}
	}
	return ans==b;
}
int dfs(int n,int m,int dep)
{
	int ans;
	if(dep==n)
	{
		return simulate_xr(n,m);
	}
	else
	{
		ans=0;
		weight[dep]=1;
		ans+=dfs(n,m,dep+1);
		weight[dep]=2;
		ans+=dfs(n,m,dep+1);
		return ans;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,n,m,i,j;
	scanf("%*d%d",&t);
	for(i=0;i<t;++i)
	{
		scanf("%d%d",&n,&m);
		for(j=0;j<n;++j)
		{
			scanf("%d",ls+j);
		}
		printf("%d\n",dfs(n,m,0));
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
