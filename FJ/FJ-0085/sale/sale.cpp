#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=50005;
const ll mod=998244353;
ll n,m,T,a[N],Jc[N],Nv[N],p[N],L[N],R[N];
bool cmp(int x,int y)
{
	return x>y;
}
ll Pow(ll x)
{
	ll y=mod-2,ret=1;
	while(y)
	{
		if(y&1)
		{
			ret=ret*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return ret;
}
void Solve()
{
	ll ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		int fl=0,fr=i,mid;
		while(fl+1<fr)
		{
			mid=(fl+fr)>>1;
			if(a[mid]<a[i]*2)
			{
				fr=mid;
			}
			else
			{
				fl=mid;
			}
		}
		L[i]=fr;
		fl=i,fr=n+1;
		while(fl+1<fr)
		{
			mid=(fl+fr)>>1;
			if(2*a[mid]<=a[i])
			{
				fr=mid;
			}
			else
			{
				fl=mid;
			}
		}
		R[i]=fl;
	}
	for(int j=1;j<=n;j++)
	{
		for(int i=j+1;i<=R[j];i++)
		{
			if(a[i]==a[j]) continue;
			ll x=i-2,y=m-2-(j-1);
			if(x<y||y<0) continue;
			ll c=Jc[x]*Nv[y]%mod*Nv[x-y]%mod;
			int fl=i,fr=n+1,mid;
			while(fl+1<fr)
			{
				mid=(fl+fr)>>1;
				if(a[i]+a[mid]<a[j])
				{
					fr=mid;
				}
				else
				{
					fl=mid;
				}
			}
			ans+=c*p[n-fl]%mod;
			ans%=mod;
		}
	}
	ans=(p[n]-ans+mod)%mod;
	cout<<ans<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	p[0]=Jc[0]=Nv[0]=1;
	for(int i=1;i<=10000;i++)
	{
		p[i]=p[i-1]*2%mod;
	}
	for(int i=1;i<=10000;i++)
	{
		Jc[i]=Jc[i-1]*i;
		Nv[i]=Pow(Jc[i]);
	}
	cin>>T;
	cin>>T;
	while(T--)
	{
		Solve();
	}
	return 0;
}
