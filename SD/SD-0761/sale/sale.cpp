#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int MX=5e3;
ll c,T,n,m,i,a[MX+10];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(i=1;i<=n;i++)cin>>a[i];
		ll sum=2;
		for(i=2;i<=n;i++)
		{
			sum*=2;
			sum%=mod;
		}
		cout<<sum<<'\n';
	}
	return 0;
}
