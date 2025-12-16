#include <bits/stdc++.h>
using namespace std;

using ll=long long;
const int mod=998244353;
const int N=5005;
ll a[N];
ll Pow(ll x,ll y)
{
	x%=mod;
	ll res=1;
	while(y)
	{
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
struct Candy
{
	ll a,w;
	bool operator<(const Candy &rhs)
	{
		if(a*rhs.w==rhs.a*w)return a>rhs.a;
		return a*rhs.w>rhs.a*w;
	}
};
ll dp[N];
Candy Cc[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll C,T;
	cin>>C>>T;
	while(T--)
	{
		ll n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		ll qwq=0;
		for(int j=0;j<(1<<n);j++)
		{
			for(int i=0;i<n;i++)
			{
				Cc[i+1].a=a[i+1];
				Cc[i+1].w=(j>>i&1)+1;
			}
			sort(Cc+1,Cc+n+1);
			ll tm=m,cnt=0;
			for(int i=1;i<=n;i++)
			{
				if(tm>=Cc[i].w)tm-=Cc[i].w,cnt+=Cc[i].a;
			}
			for(int i=1;i<=m;i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(Cc[j].w>i)continue;
					dp[i]=max(dp[i],dp[i-Cc[j].w]);
				}
			}
			if(cnt!=dp[m])qwq++;
			for(int j=1;j<=max(n,m);j++)
			{
				dp[j]=0;
			}
		}
		cout<<qwq%mod<<'\n';
	}
	return 0;
}
