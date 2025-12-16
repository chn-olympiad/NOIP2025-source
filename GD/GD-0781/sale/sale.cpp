#include <bits/stdc++.h>
using namespace std;
int n,m;
int dp[1005][1005]={};
int sum1=0;
struct p
{
	int yj;
	int xj;
	double xjb;
	int bh;
}a[100005];
bool cmp(p x,p y)
{
	if(x.xjb!=y.xjb)
	{
		return x.xjb>y.xjb;
	} 
	else if(x.yj!=y.yj)
	{
		return x.yj>y.yj;
	}
	else
	{
		return x.bh<y.bh;
	}
}
void check()
{
	sort(a+1,a+n+1,cmp);
	int sum=0,qi=m;
	for(int i=1;i<=n;i++)
	{
		if(qi>=a[i].xj)
		{
			qi=qi-a[i].xj;
			sum=sum+a[i].yj;
		}
	}
	if(sum==dp[n][m])
	{
		sum1++; 
	}
	return;
}
void dfs(int wz)
{
	if(wz>n)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				if(a[i].xj>m)
				{
					dp[i][j]=dp[i-1][j];
				}
				else
				{
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i].xj]+a[i].yj);
				}
			}
			a[i].xjb=a[i].yj/a[i].xj;
		}
		check();
		return;
		//int maxn=dp[n][m];
	}
	for(int i=1;i<=2;i++)
	{
		a[wz].xj=i;
		dfs(wz+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		
		cin>>n>>m;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].yj;
			a[i].bh=i;
		}
		dfs(1);
		cout<<sum1%998244353<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
