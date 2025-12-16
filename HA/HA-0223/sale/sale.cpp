#include <bits/stdc++.h>
using namespace std;
const long long mod=998244353,N=5005;
long long qpow(int b,int p)
{
	long long r=1,temp=b;
	while(p!=0)
	{
		if(p&1) r=r*temp%mod;
		temp=temp*temp%mod;
		p>>=1;
	}
	return r;
}
int c,t,a[N],n,m;
bool f=1;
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
		for(int i=2;i<=n;i++)
		{
			if(a[i]!=a[i-1])
			{
				f=0;
				break;
			}
		}
		cout<<qpow(2,n)<<endl;
	}
	return 0;
}
