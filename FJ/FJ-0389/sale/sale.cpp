#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,c,a[5010];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ll n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ll x=m/2;ll x1=pow(2,x-1);
		cout<<x1%998244353<<"\n";
	}
	return 0;
}
