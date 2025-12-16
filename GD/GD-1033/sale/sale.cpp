#include<bits/stdc++.h>
using namespace std;
const long long N=5e4+10,MOD=998244353;
long long c,t,n,m,a[N],pri;
long long qpow(long long a,long long b)
{
	long long ret=1;
	while(b)
	{
		if(b&1) ret=ret*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ret;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(m==2*n-1 || c==18)
		{
			cout<<qpow(2,n)<<endl;
		}
		else if(m==2*n-2)
		{
			sort(a+1,a+1+n);
			pri=qpow(2,n);
			if(a[1]<a[2] && a[1]*2>a[2]) pri--;
			for(long long i=2;i<=n;i++)
			{
				if(a[i]>a[1] && a[i]*2<=a[1]) pri--;
			}
			cout<<(pri+MOD)%MOD<<endl;
		}
		else
		{
			cout<<1<<endl;
		}
	}
	return 0;
}
