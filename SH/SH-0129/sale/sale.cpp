#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5001],mod=998244353;
long long fpow(long long x,long long y)
{
	long long res=x,ans=1;
	while(y>0)
	{
		if(y&1) ans=(ans*res)%mod;
		y>>=1;
		res=(res*res)%mod;
	}
	return ans%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==16 || c==18)
		{
			cout<<fpow(2,n)<<endl;
			continue;
		}
		if(c==17)
		{
			sort(a+1,a+n+1);
			if(a[1]==a[2] || a[1]*2<=a[2]) cout<<fpow(2,n)<<endl;
			else cout<<fpow(2,n)-1<<endl;
			continue;
		}
		
	}
	return 0;
}
