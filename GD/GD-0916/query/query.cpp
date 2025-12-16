#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5;

int n,q,L,R,a[N];
ll s[N],k[N];

ll qp(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1) res*=x;
		x*=x;
		y>>=1;
	}
	return res;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	ll mod=qp(2,63);
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		for(int len=L;len<=R;len++)
		{
			for(int i=1;i<=(n-len+1);i++)
			{
				ll sum=s[i+len-1]-s[i-1];
				for(int j=i;j<=(i+len-1);j++)
				{
					k[j]=max(k[j],sum);
				}
			}
		}
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			ll x=(i*k[i])%mod;
			ans^=x;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
