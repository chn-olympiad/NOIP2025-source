#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll ans;
int t,n,m;
double a[5005],s[5005];
bool f[5005];
inline ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read();
	t=read();
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(s,0,sizeof(s));
		ans=0;
		n=read();
		m=read();
		for(int i=1;i<=n;i++) 
		{
			a[i]=read();
			if(a[i]/2.0>a[i-1]) f[i]=false;
			f[i]=true;
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)
		{
			if(m<=n-i+1) continue;
			int now=i,l=1,r=i,midl;
			double w=a[i]/2;
			while(l<r)
			{
				midl=(l+r)/2;
				if(a[midl]>w) r=midl;
				else l=midl+1;
			}
			midl++;
			int midx=now-midl;
			for(int j=midl-1;j>=1;j--)
			{
				for(int k=midl;k<now;k++)
				{
					if(a[k]+a[j]>=a[i]) continue;
					int dm=m-(n-k+2),dx=now-k+1,vx=n-now;
					while(dx>0)
					{
						ll addl=1,addr=1;
						for(int z=0;z<dm;z++)
						{
							addl*=(vx-z);
							addl%=998244353;
						}
						for(int z=dm;z>=1;z--)
						{
							addr*=z;
							addr%=998244353;
						}
						dx--;
						dm++;
						ans+=addl/addr;
					}
				}
			}
		}
		ll anss=1;
		for(int i=1;i<=n;i++)
		{
			anss*=2;
			anss%=998244353;
		}
		cout<<max(anss-ans,ans-anss)%998244353<<endl;
	}
	return 0;
}
