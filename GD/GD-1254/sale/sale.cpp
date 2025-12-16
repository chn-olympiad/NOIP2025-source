#include<bits/stdc++.h>
using namespace std;
long long a[5005];
long long dp[85];
struct jie
{
	long long hm,jg;
	double xl;
}ps[5005],ps2[5005];
bool cmp(jie s1,jie s2)
{
	if (s1.xl!=s2.xl)
	{
		return s1.xl>s2.xl;
	}
	return a[s1.hm]>=a[s2.hm];
}
long long ans=0;
int n,m;
void dfs(int p)
{
	if (p==n+1)
	{
		for (int i=1;i<=n;i++)
		{
			ps2[i]=ps[i];
		}
		sort(ps2+1,ps2+n+1,cmp);
		long long yq=m;
		long long sum=0,mj=1;
		while(yq>0&&mj<=n)
		{
			if (yq>=ps2[mj].jg)
			{
				yq=yq-ps2[mj].jg;
				sum=sum+a[ps2[mj].hm];
			}
			mj=mj+1;
		}
		for (int j=0;j<=m;j++)
		{
			dp[j]=0;
		}
		long long sum2=0;
		for (int i=1;i<=n;i++)
		{
			for (int j=m;j>=ps2[i].jg;j--)
			{
				dp[j]=max(dp[j],dp[j-ps2[i].jg]+a[ps2[i].hm]);
			}
		}
		for (int i=0;i<=m;i++)
		{
			sum2=max(dp[i],sum2);
		}
		if (sum==sum2)
		{
			ans=ans+1;
		}
		return;
	}
	ps[p].xl=a[p];
	ps[p].hm=p;
	ps[p].jg=1;
	dfs(p+1);
	ps[p].xl=a[p]*1.0/2;
	ps[p].jg=2;
	dfs(p+1);
}
long long ksm(long long s1,long long s2)
{
	long long da=1;
	while(s2>0)
	{
		if (s2%2==1)
		{
			da=da*s1;
			da=da%998244353;
		}
		s2=s2/2;
		s1=s1*s1;
		s1=s1%998244353;
	}
	return da;
}
bool cmp2(int s1,int s2)
{
	return s1>s2;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for (int i=1;i<=t;i++)
	{
		cin>>n>>m;
		ans=0;
		for (int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		sort(a+1,a+n+1,cmp2);
		if (c<=6)
		{
			dfs(1);
			cout<<ans<<endl;
		}
		else
		{
			if (c<=9||(c>=14&&c<=15))
			{
				if (n==1)
				{
					cout<<2<<endl;
				}
				else
				{
					if (a[1]*1.0/2>=a[2])
					{
						cout<<ksm(2,n)<<endl;
					} 
					else
					{
						ans=ksm(2,n-1);
						for (int j=2;j<=n;j++)
						{
							for (int k=j+1;k<=n;k++)
							{
								if (a[1]*1.0/2<a[j]&&a[j]+a[k]>=a[1])
								{
									ans=ans+ksm(2,n-k); 
									ans=ans%998244353;
								}
							}
						}
						int s=n+1;
						for (int i=2;i<=n;i++)
						{
							if (a[i]<=a[1]*1.0/2)
							{
								s=i;
								break;
							}
						}
						ans=ans+ksm(2,n-s+1);
						ans=ans%998244353;
						cout<<ans<<endl;
					}
				}
			}
			else
			{
				if (c==18||c==16)
				{
					cout<<ksm(2,n)<<endl;
				}
				else
				{
					if (a[2]>a[1]*2)
					{
						cout<<ksm(2,n)-1<<endl;
					}
					else
					{
						cout<<ksm(2,n)<<endl;
					}
				}
			}
		}
	}
}
