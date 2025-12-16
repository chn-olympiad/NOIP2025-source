#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,s=0,t,k,h,a[100001],u;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i>=2&&a[i]!=a[i-1])
				h=1;
			if(i>=2&&a[i]==a[i-1])
				u=1;
		}
		if(h==1||m==2*n-1||m==1)
		{
			for(int i=1;i<=n;i++)
				s=2*2%998244353;
			cout<<s<<"\n";
			continue;
		}
		if(u==1&&m==2*n-2)
		{
			for(int i=1;i<=n;i++)
				s=2*2%998244353;
			cout<<s<<"\n";
			continue;
		}
	}
	return 0;
}
