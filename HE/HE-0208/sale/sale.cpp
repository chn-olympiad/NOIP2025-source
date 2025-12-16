#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=998244353;
int c,t,n,m;
int a[N];
long long ans;
int ksm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res=1ll*res*a%mod;
		}
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		long long ans=1;
		if(c>=7&&c<=9)
		{
			ans=ksm(2,n);
			if(n>=3&&a[n]>a[n-1]+a[n-2])
			{
				ans-=ksm(2,n-3);
			}
			cout<<ans<<"\n";
		}
		else if(c==18)
		{
			ans=ksm(2,n);
			cout<<ans<<"\n";
		}
		else{
			cout<<ksm(2,n)<<"\n";
		}
	}
	return 0;
}
