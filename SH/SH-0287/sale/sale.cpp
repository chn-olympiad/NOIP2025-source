#include<bits/stdc++.h>
using namespace std;

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	long long ans=1;
	for(int i=1;i<=t;i++)
	{
		int x,y;
		cin>>x>>y;
		for(int j=1;j<=x;j++)
		{
			ans*=2;
			ans%=998244353;
		}
		cout<<ans;
	}
	 
	return 0;
 } 
