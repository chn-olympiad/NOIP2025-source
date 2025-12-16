#include<bits/stdc++.h>
using namespace std;
const int N=5050;
int c,t,n,m;
long long a[N];
long long mod=998244353;

long long qpow(int x)
{
	long long base=2,res=1;
	while(x>0)
	{
		if(x%2==1)
		{
			res=(res*base)%mod;
		}
		base=(base*base)%mod;
		x/=2;
	}
	return res%mod;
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
		cout<<qpow(n)%mod<<"\n";
	}
	cout<<endl;
	return 0;
}
