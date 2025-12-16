#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[5005],sum=1,n,m;
long long mod=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		for (int i=1;i<=n;i++)
		{
			sum*=2;
			sum%=mod;
		}
		cout<<sum;
	}
	return 0;
}
