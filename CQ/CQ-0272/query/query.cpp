#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ul unsigned long long
ll n,q;
const ll N=1e6+5;
ll a[N];
namespace sub1
{
ll ans[1000+5];
void wk()
{
	memset(ans,-0x3f,sizeof(ans));
	ll L,R;
	cin>>L>>R;
	for(ll i=1;i+L-1<=n;i++)
	{
		ll fx=-2e18;
		ll sm=0;
		for(ll j=i;j<=min(n,i+R-1);j++) sm+=a[j];
		for(ll j=min(n,i+R-1);j>=i+L-1;j--)
		{
			fx=max(fx,sm);
			ans[j]=max(ans[j],fx);
			sm-=a[j];
		}
		for(ll j=i;j<i+L-1;j++) ans[j]=max(ans[j],fx);
	}
	ul pp=0;
	for(ll i=1;i<=n;i++)
	{
		pp^=((ul)i*(ul)ans[i]);
	}
	cout<<pp<<"\n";
}

}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	if(n<=1000)
	{
		sub1::wk();
	}
	return 0;
}
