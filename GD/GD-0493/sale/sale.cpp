#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[50005],b[50005],p,q,sum1,sum2,r;
long long ans,jc[50005],ny[50005],num,num2;
const long long mod=998244353;
long long solve(long long x,long long y)
{
	return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
long long pw(long long x,long long y)
{
	if (y==1) return x;
	long long pww=pw(x*x%mod,y/2);
	if (y%2==1)
	{
		return pww*x%mod;
	}
	else
	{
		return pww%mod;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	jc[0]=1;
	ny[0]=1;
	for (int i=1;i<=50000;i++)
	{
		jc[i]=jc[i-1]*i;
		jc[i]%=mod;
		ny[i]=pw(jc[i],mod-2);
	}
	while (t--)
	{
		cin>>n>>m;
		ans=0;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=i;
		}
		sort(a+1,a+n+1);
		for (int i=1;i<=n/2;i++)
		{
			swap(a[i],a[n-i+1]);
		}
		r=n;
		for (int i=n;i>=1;i--)
		{
			for (int j=r;j>i;j--)
			{
				if (a[i]<a[j]*2)
				{
					b[i]=j;
					r=j;
					break;
				}
			}
		}
		for (int k=1;k<=n;k++)
		{
			for (int i=k+1;i<=b[k];i++)
			{
				sum1=i-k+(k-1)*2;sum2=k;
				if (sum1>=m-1&&sum2<=m-1)
				{
					num=solve(i-2,m-1-k);
					if (i-2<m-2-k+1) continue;
					for (int j=b[k]+1;j<=n;j++)
					{
						if (a[i]+a[j]<a[k])
						{
							ans+=num*jc[n-j]%mod;
						}
					}
					if (a[i]<a[k]) ans+=num;
					ans%=mod;
				}
			}
		}
		cout<<(pw(2,n)-ans+mod)%mod<<endl;
	}
	return 0;
}
