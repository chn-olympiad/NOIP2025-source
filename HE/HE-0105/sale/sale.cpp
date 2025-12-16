#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
ll c,t,n,m;
ll a[10009];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		cin>>n>>m;
		ll ans=1;
		for(ll i=1;i<=n;i++)
		{
			cin>>a[i];
			ans=(ans*2)%mod;
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
