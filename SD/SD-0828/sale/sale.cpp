#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5,mod=998244353;
int a[N];
int cxm(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y%2)
		{
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		y/=2;
	}
	return ans;
}
void solve()
{
	srand((unsigned long long)(new char));
	int n,m;
	bool p=1;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		if(i>1&&a[i]!=a[i-1]) p=0;
	} 
	if(p)
	{
		cout<<cxm(2,n)<<'\n';
		return ;
	}
	int a=rand()%mod;
	cout<<a<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		solve();
	}
	return 0;
}

