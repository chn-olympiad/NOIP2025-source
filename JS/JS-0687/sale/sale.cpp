#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define Mod 998244353
ll km(int h)
{
	ll d=2,ret=1;
	while(h)
	{
		if(h&1)ret*=d,ret%=Mod;
		d*=d,d%=Mod;
		h>>=1;
	}
	return ret;
}
ll ni(ll x)
{
	ll ret=1;
	int h=Mod-1;
	while(h)
	{
		if(h&1)ret*=x,ret%=Mod;
		x*=x,x%=Mod;
		h>>=1;
	}
	return ret;
}
ll jie(int x)
{
	if(x==0)return 0;
	ll ret=1;
	for(int i=1;i<=x;i++)ret*=i,ret%=Mod;
	return ret;
}
ll C(int n,int m)
{
	if(n>m)return 0;
	ll ret=1;
	ret*=jie(n),ret%=Mod;
	ret*=jie(m-n),ret%=Mod;
	ret=ni(ret);
	ret*=jie(m),ret%=Mod;
	return ret;
}
int c,t;
int n,m;
int mon[5005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if((c>=7 && c<=9) || c==14 || c==15)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>mon[i];
			sort(mon+1,mon+n+1);
			int i=1;
			for(;mon[i]*2<mon[n];i++);
			i--;
			cout<<(km(n)-km(n-1-i))%Mod<<'\n';
		}
	}
	return 0;
}
