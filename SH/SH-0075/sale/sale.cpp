#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,A,T,s,tot,p=998244353;
ll a[5005];
ll qpow(ll x,ll y)
{
	tot=1;
	for(;y!=0;)
	{
		if(y&1)
		{
			tot*=x;
			tot%=p;
		}
		x*=x;
		x%=p;
		y>>=1;
	}
	return tot;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&A,&T);
	for(ll I=1;I<=T;I++)
	{
		scanf("%d%d",&n,&m);
		for(ll i=1;i<=n;i++)scanf("%d",&a[i]);
		s=qpow(2,n);
		printf("%d\n",s);
	}
	return 0;
}

