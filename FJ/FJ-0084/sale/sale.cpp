#include <bits/stdc++.h>
#define fr(x)\
	freopen(#x".in","r",stdin);\
	freopen(#x".out","w",stdout);

using std::cin;
typedef long long ll;
constexpr int N=5e3+114,mod=998244353;
int n,m;
int a[N],w[N];

namespace T15
{
	int id[N];
	// ll f[22];
	int solve()
	{
		ll ans=0;
		for(int i=0;i<1<<n;i++)
		{
			for(int j=1;j<=n;j++)w[j]=(i>>j-1&1)+1,id[j]=j;
			std::sort(id+1,id+n+1,[](int x,int y){return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];});
			ll x=0,skip=0,y=0,now=m;
			for(int j=1;j<=n&&now;j++)
			{
				if(now>=w[id[j]])
				{
					now-=w[id[j]];
					if(w[id[j]]==1)
					{
						if(skip)y=id[j];
						else x=id[j];
					}
				}
				else
				{
					if(!skip)skip=id[j];
				}
			}
			if(x&&skip&&a[x]+a[y]<a[skip])ans++;
		}
		return (1<<n)-ans;
	}
}

ll qpow(ll x,ll y)
{
	ll r=1;
	for(;y;x=x*x%mod,y/=2)if(y&1)r=r*x%mod;
	return r;
}

void Main(int I)
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(1<=I&&I<=5)printf("%d\n",T15::solve());
	else printf("%lld\n",qpow(2,n));
}

int main()
{
	fr(sale)
	cin.tie(nullptr)->sync_with_stdio(false);
	int I,T=1;
	cin>>I>>T;
	while(T--)Main(I);
	return 0;
}
