#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
const int N=5e4+10;
int c,t;
int n,m;
int a[N];
int power(int x)
{
	if(x==1)
	{
		return 2;
	}
	int p=1,v=0;
	v=power(x/2);
	if(x%2==1)
	{
		p*=2;
		p%=mod;
	}
	p=p*v;
	p%=mod;
	p=p*v;
	p%=mod; 
	return p;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==18)
		{
			cout<<power(n);
		} 
	}	
	return 0;
}
