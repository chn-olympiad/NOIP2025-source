#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int T=1;T<=t;T++)
	{
		float a[10005];
		long long ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			if(ans>998244353) ans%=998244353; 
		}
		cout<<ans<<endl;
	}
	return 0;
}
