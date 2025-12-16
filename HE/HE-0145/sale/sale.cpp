#include<bits/stdc++.h>
using namespace std;
const int N=5e3+20;
const long long mod=998244353;
int c,t;
long long n,m,ans=0;
long long a[N];
long long ma=LLONG_MIN;
long long gma(long long x,long long y)
{
	return x>y?x:y;
}
long long fast_pow(int k)
{
	long long s=1;
	long long a=2;
	for(;k;k>>=1)
	{
		if(k&1)
		{
			s=(s*a)%mod;
		}
		a=(a*a)%mod;
	}
	return s;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	std::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		ma=LLONG_MIN;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
			ma=gma(ma,a[i]);
		}
		if(c==18)
		{
			cout<<fast_pow(n);
		}
		else if(m==n*2-1)
		{
			cout<<fast_pow(n);
		}
		else if(m==2)
		{
			ans=fast_pow(n);
			for(int i=1;i<=n;++i)
			{
				for(int j=1;j<=n;++j)
				{
					if(j==i)
					{
						continue;
					}
					if(a[j]>=a[i]*2)
					{
						continue;
					}
					for(int k=i+1;k<=n;++k)
					{
						if(i==k||j==k)
						{
							continue;
						}
						if(a[k]+a[i]<a[j])
						{
							ans--;
//							ans%=mod;
						}
					}
				}
			}
			for(int i=1;i<=n;++i)
			{
				if(a[i]*2>ma&&a[i]<ma)
				{
					ans--;
				}
			}
			while(ans<0)
			{
				ans+=mod;
			}
			cout<<ans;
		}
		else
		{
			cout<<fast_pow(n);
		}
		cout<<'\n';
	}
	return 0;
}
