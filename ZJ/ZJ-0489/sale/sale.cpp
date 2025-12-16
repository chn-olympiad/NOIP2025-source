#include<bits/stdc++.h>
#define mod 998244353
#define int long long
using namespace std;
int n,m,ans=1;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			int x;
			cin>>x;
		}
		for(int i=1;i<=n;i++)
		{
			ans=(ans*2)%mod;
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
/*
18 2
4 2 
1 2 3 4
2 1
1 2

*/
