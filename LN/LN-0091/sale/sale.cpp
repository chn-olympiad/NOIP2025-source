#include<bits/stdc++.h>
using namespace std;
int mod=998244353;
int first[50005];
int now[50005];
float good1[50005];
float good2[50005];
long long ans[50005];
int valmax[50005];
int cmp(int a,int b)
{
	return a<b;
}
int mult(int n)
{
	int now=1;
	while(n)
	{
		now*=2;
		now=now%mod;
		n--;
	}
	return now%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c;
	int t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		int n;
		int m;
		cin>>n>>m;
		for(int j=1;j<=n;j++)
		{
			scanf("%d",&first[j]);
		}
		sort(first+1,first+n+1,cmp);
		if(m==2)
		{
			if(first[n]>=2*first[n-1])
			{
				ans[i]=mult(n)%mod;
			}
			else{
				ans[i]=mult(n)%mod;
				for(int j=n-1;j>=1;j--)
				{
					if(first[j]<=first[n]/2)
					{
						break;
					}
					int sum=0;
					for(int k=1;k<j;k++)
					{	
						if(first[k]+first[j]<first[n])
						{
							sum++;
						}
					}
					ans[i]+=mod;
					ans[i]-=mult(sum)%mod;
					ans[i]=ans[i]%mod;
					sum=0; 
				}
			}
		}
		int yes=0;
		for(int j=1;j<=n-1;j++)
		{
			if(first[j]!=first[j+1])
			{
				yes=1;
			}
		}
		if(yes==0)
		{
			ans[i]=mult(n)%mod;
		}
	}
	for(int i=1;i<=t;i++)
	{
		cout<<ans[i]<<endl;
	}
	return 0;
}
