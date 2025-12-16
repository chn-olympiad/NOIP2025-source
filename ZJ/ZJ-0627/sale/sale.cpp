#include<bits/stdc++.h>
#define mod 998244353
using namespace std;

int c,t;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long n,m;
		cin>>n>>m;
		vector<int>a(n);
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		long long ans=1;
		for(int i=1;i<=n;i++)
		{
			ans=(ans*2)%mod;
		}
		cout<<(ans)%mod<<'\n';
	}
	return 0;
}

