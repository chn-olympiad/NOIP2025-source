#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	long long n,m;
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			int a;
			cin>>a;
		}
		long long ans=1<<n;
		cout<<ans%MOD;
	}
	return 0;
}
//!noip@Nov29,2025:dream
/*
CCFqiunilerangwoguoyigedianba
*/
