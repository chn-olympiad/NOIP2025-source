#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+1;
int n,p;
ll m,x=1e18,s[N];
pair<ll,ll>a[N];
ll sol(ll k)
{
	ll o=m-k*x,ans=k*2;
	return ans+upper_bound(s,s+n,o)-s-1;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].first>>a[i].second;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i].first;
	for(int i=1;i<=n;i++)
	{
		ll cost=a[i].first+a[i].second;
		if(cost<x)x=cost,p=i;
	}
	ll ans=0;
	for(ll i=m/x;i;i--)
	{
		ll nw=sol(i);
		if(nw>=ans)ans=nw;
		else break;
	}
	cout<<ans<<'\n';
}
