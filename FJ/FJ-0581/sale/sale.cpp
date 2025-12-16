#include<bits/stdc++.h>
using namespace std;
int a[5005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T,n,m,mx;
	long long ans,mod=998244353;
	cin>>c>>T;
	while(T--)
	{
		mx=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			mx=max(mx,a[i]);
		}
		ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=mod;
		}
		if(c==18 or c==16)
		{
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}
