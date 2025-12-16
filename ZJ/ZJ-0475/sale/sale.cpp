#include<bits/stdc++.h>
const int slen=1e3+10;
const long long mod=998244353;
using namespace std;
int c,t,n,m,a[slen*2],sum;
long long ans=1;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;++i) 
		{
			cin>>a[i];
			ans=ans*2%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}