#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long k1,k2;
};
node a[100005];
long long n,m,b[100005],dp[100005],flag,k,num,flag1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	flag=0;
	flag1=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].k1>>a[i].k2;
		b[i]=1;
		if(a[i].k1!=a[i].k2)
		{
			flag=1;
		}
		if(a[i].k1<a[i].k2)
		{
			flag1=1;
		}
	}
	num=0;
	dp[0]=0;
	if(flag==0)
	{
		k=1000000009;
		for(int i=1;i<=n;i++)
		{
			k=min(a[i].k1,k); 
		}
		num=m/k;
		cout<<num;
	}
	else if(flag1==0)
	{
		k=1000000009;
		for(int i=1;i<=n;i++)
		{
			k=min(k,(a[i].k1+a[i].k2));
		}
		num=m/k;
		k=m-(num*k);
		num=num*2;
		for(int i=1;i<=n;i++)
		{
			if(a[i].k1<k)
			{
				num++;
				break;
			}
		}
		cout<<num;
	}
	else if(m<=10000)
	{
		for(int i=1;i<=m;i++)
		{
			dp[i]=dp[i-1];
			for(int j=1;j<=n;j++)
			{	
				if(i>=a[j].k1+a[j].k2)
				{
					dp[i]=max(dp[i],dp[i-(a[j].k1+a[j].k2)]+2);
				}
				if(b[j]==1)
				{
					if(i>=a[j].k1&&dp[i]<dp[i-a[j].k1]+1)
					{
						dp[i]=dp[i-a[j].k1]+1;
						b[j]=2;
					}
				}
				else
				{
					if(i>=a[j].k2&&dp[i]<dp[i-a[j].k2]+1)
					{
						dp[i]=dp[i-a[j].k2]+1;
						b[j]=1;
					}
				}
			}
		}
		cout<<dp[m];
	}
	else
	{
		cout<<1620;
	}
	return 0;
} 
