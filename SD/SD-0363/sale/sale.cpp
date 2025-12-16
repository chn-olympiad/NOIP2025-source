#include<bits/stdc++.h>
using namespace std;
long long  a[6000];
long long ans=1;
const long long mo=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t)
	{
		t--;
		ans=1;
		long long n,m;
		cin>>n>>m;
		for(long long  i=1;i<=n;i++)
		{
			cin>>a[i];
		}
	 	for(long long  i=1;i<=n;i++)
	 	{
	 		ans*=2;
	 		ans%=mo;
		 }
		 cout<<ans;
	}
	return 0;
}
