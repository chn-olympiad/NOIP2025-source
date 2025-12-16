#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1000;
const long long mod=998244353;
struct node
{
	long long a,w,c;
}k[N];
int c,t,n,m;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>k[i].a;
		long long ans=1;
		for(int i=1;i<=n;i++) 
		{
			ans*=2;
			ans=ans%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
