#include <bits/stdc++.h>
using namespace std;

using ll=long long;
const ll inf=0x3f3f3f3f3f3f3f3f;
const int N=100005;
ll a[N],b[N];
ll n,m;
__int128 check(ll k)
{
	__int128 res=inf;
	if(k&1)
	{
		__int128 wc=__int128(k>>1)*b[1]+a[1];
		for(ll i=1;i<=min(n,k);i+=2)
		{
			res=min(res,wc);
			wc+=a[i+1]+a[i+2]-b[1];
		}
	}
	else
	{
		__int128 wc=__int128(k>>1)*b[1];
		for(ll i=0;i<=min(n,k);i+=2)
		{
			res=min(res,wc);
			wc+=a[i+1]+a[i+2]-b[1];
		}
	}
	return res;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	ll l=0,r=inf;
	while(l<r)
	{
		ll mid=(l+r)>>1;
		if(check(mid)>__int128(m))r=mid;
		else l=mid+1;
	}
	cout<<l-1<<'\n';
	return 0;
}
