#include<bits/stdc++.h>
using namespace std;
long long mod=998244353,c,t,n,m,a[5005],ans=1;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;	
	while(t--)
	{
		ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
			ans*=2;
			ans%=mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
