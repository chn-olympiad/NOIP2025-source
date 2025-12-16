#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
int c,t,mx=5005;
int fac[N],inv[N];
int n,m,ans,a[N];
int qpow(int x,int y)
{
	int ret=1;
	while(y)
	{
		if(y&1)
		{
			ret=ret*x%mod;
		}
		x=x*x%mod;
		y/=2;
	}
	return ret;
}
int C(int x,int y)
{
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
bool cmp(int x,int y)
{
	return x>y;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int x,y,z;
	fac[0]=1;
	for(int i=1;i<=mx;i++)
	{
		fac[i]=fac[i-1]*i%mod;
	}
	inv[mx]=qpow(fac[mx],mod-2);
	for(int i=mx-1;i>=0;i--)
	{
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	// cout<<inv[1]<<"\n";
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		a[n+1]=0;
		x=0;
		// for(int i=1;i<=n;i++)
		// {
		// 	cout<<a[i]<<" ";
		// }
		// cout<<"\n";
		for(int i=1;i<=n;i++)
		{
			while(x<n&&a[x+1]*2>a[i])
			{
				x++;
			}
			if(i>m)
			{
				break;
			}
			if(i+x-1<m)
			{
				continue;
			}
			y=i;
			for(int j=n+1;j>x;j--)
			{
				while(y<=x&&a[y]>=a[i]-a[j])
				{
					y++;
				}
				if(y>x)
				{
					break;
				}
				z=C(x-1,m-i);
				if(y-2>=m-i)
				{
					z=(z-C(y-2,m-i)+mod)%mod;
				}
				if(j<n)
				{
					z=z*qpow(2,n-j)%mod;
				}
				// cout<<i<<" "<<x<<" "<<y<<" "<<j<<" "<<z<<"\n";
				ans=(ans+z)%mod;
			}
		}
		// cout<<ans<<"\n";
		ans=(qpow(2,n)-ans+mod)%mod;
		cout<<ans<<"\n";
	}
}