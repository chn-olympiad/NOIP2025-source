#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,T,n,m,pow_[1000009],a[1000009],tt[1000009],f[1000009],g[1000009],h[1000009],ans,i1,S,i2;
void sort_(long long l,long long r)
{
	if(l>=r)return;
	long long mid=(l+r)/2;
	sort_(l,mid);
	sort_(mid+1,r);
	long long i=l,j=mid+1,k=0;
	while(i<=mid&&j<=r)
	{
		if(a[i]<a[j])
		{
			++k;
			tt[k]=a[i];
			++i;
		}
		else
		{
			++k;
			tt[k]=a[j];
			++j;
		}
	}
	while(i<=mid)
	{
		++k;
		tt[k]=a[i];
		++i;
	}
	while(j<=r)
	{
		++k;
		tt[k]=a[j];
		++j;
	}
	for(i=0;i<k;++i)
	{
		a[i+l]=tt[i+1];
	}
}
long long fast_pow(long long x,long long y)
{
	long long sum=1;
	while(y)
	{
		if(y%2==1)
		{
			sum*=x;
			sum%=mod;
		}
		x*=x;
		x%=mod;
		y/=2;
	}
	return sum;
}
long long C(long long x,long long y)
{
	if(y>x||y<0)return 0;
	return f[x]*g[y]%mod*g[x-y]%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow_[0]=1;
	f[0]=1;
	g[0]=1;
	for(int i=1;i<=1000000;++i)
	{
		pow_[i]=pow_[i-1]*2;
		pow_[i]%=mod;
		h[i]=fast_pow(i,mod-2);
		f[i]=f[i-1]*i%mod;
		g[i]=g[i-1]*h[i]%mod;
	}
	scanf("%lld%lld",&c,&T);
	for(int t=1;t<=T;++t)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&a[i]);
		}
		sort_(1,n);
		if(m==1)
		{
			printf("%lld\n",pow_[n]);
		}
		else
		{
//			for(int i=1;i<=n;++i)
//			{
//				printf("%lld ",a[i]);
//			}
//			printf("\n");
			i2=0;
			for(int i=1;i<n;++i)
			{
				i1=0;
				while(i2<n&&a[i2+1]<2*a[i])
				{
					++i2;
				}
				S=0;
				for(int j=i+1;j<=i2;++j)
				{
					while(i1<i&&a[i1+1]<a[j]-a[i])
					{
						++i1;
					}
					if(a[j]<2*a[i]&&a[i]<a[j])
					{
						ans+=pow_[i1]*C(n-i-1,m-(n-i2)-2)%mod;
						ans%=mod;
					}
				}
			}
			printf("%lld\n",(pow_[n]-ans+mod)%mod);
		}
	}
	return 0;
}
