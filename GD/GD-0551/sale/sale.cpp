#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
using namespace std;
int c,t;
long long mod=998244353;
long long mul(int k)
{
	if(k==0) return 1;
	long long sum=1;
	for(int i=1;i<=k;i++) sum=(sum+sum)%mod;
	return sum;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long n,m,a[50001];
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(a[1]==a[n])
		{
			cout<<mul(n)<<endl;
			continue;
		}
		if(m==2)
		{
			long long sum=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=i;j<=n;j++)
				{
					bool flag1=0;
					long long sum1=a[i]+a[j];
					for(int k=j;k<=n;k++)
					{
						if(a[k]>sum1)
						{
							flag1=1;
							break;
						}
					}
					if(!flag1) sum=(sum+mul(n-i-1))%mod;
				}
			}
			cout<<sum<<endl;
		}
	}
}
