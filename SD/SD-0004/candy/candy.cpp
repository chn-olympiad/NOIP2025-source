#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll sum=0,l=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')l=-1;c=getchar();}
	while(isdigit(c)){sum=(sum<<1)+(sum<<3)+(c^48);c=getchar();}
	return sum*l;
}
const ll inf=1e18;
ll c[100100];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll a=read(),b=read(),ans=0,mi=inf;
	for(ll i=1;i<=a;i++)
	{
		c[i]=read();
		mi=min(mi,c[i]+read());
	}
	sort(c+1,c+1+a);
	ans=b/mi*2;
	for(ll i=1;i<=a;i++)
	{
		b-=c[i];
		ans=max(ans,b/mi*2+i);
	}
	cout<<ans;
	return 0;
}
