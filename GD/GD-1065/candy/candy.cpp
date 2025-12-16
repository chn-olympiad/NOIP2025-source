#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+7;
ll n,m;
struct Node
{
	ll x,y,z;
}a[N];
ll zans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,[](Node A,Node B)
	{
		return A.z<B.z; 
	});
	ll ans=m/a[1].z*2;
	zans=ans;
	ll k=a[1].z;
	m%=a[1].z;
	sort(a+1,a+1+n,[](Node A,Node B)
	{
		return A.x<B.x;
	});
	for(ll i=1;i<=n;i++)
	{
		if(m>=a[i].x)
		{
			m-=a[i].x;
			ans++;
		}
		else
		{
			ll xj=a[i].x-m;
			ll nd=(xj+k-1)/k;
			m+=nd*k;
			ans-=2*nd;
			m-=a[i].x;
			ans++;
		}
		zans=max(zans,ans);
	}
	cout<<zans;
}
