#include<bits/stdc++.h>
#include<cstdio>
#include<string>
#define ll long long
using namespace std;
ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f*x;
}
ll n,q;
ll a[100000];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++)
	a[i]=read();
	for(ll i=1;i<=q;i++)
	{
		ll x=read(),y=read();
		cout<<(a[i]^i)%18446744073709551616;
	}
	return 0;
}
