#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read()
{
	ll t=0;char h=getchar();
	while(!isdigit(h))h=getchar();
	while(isdigit(h))t=(t<<1)+(t<<3)+(h^48),h=getchar();
	return t;
}
void write(ll x)
{
	if(x>9)write(x/10);putchar(x%10+'0');
}
const int N=2e5+10;
ll n,m;
ll x[N],y[N];
ll ans=0;
ll minn=0x3f3f3f3f3f3f3f3f;
ll tmp;ll mm;
ll getans(ll tmp)
{
	ll ans=0;
	m-=tmp*minn;ans+=tmp*2;
	priority_queue<pair<ll,int> >q;
	for(int i=1;i<=n;i++)q.push({-x[i],i});
	while(true)
	{
		ll a=-q.top().first,s=q.top().second;q.pop();
		if(m>=a)m-=a,++ans,q.push({a==y[s]?-x[s]:-y[s],s});
		else break;
	}
	m=mm;
	return ans;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();m=read();
	for(int i=1;i<=n;i++)x[i]=read(),y[i]=read(),minn=min(minn,x[i]+y[i]);
	tmp=m/minn;mm=m;
	ll l=0,r=tmp;
	if(tmp*n>5000000)
	{
		while(l+15<r)
		{
			ll m1=l+(r-l)/3,m2=r-(r-l)/3;
			ll t1=getans(m1),t2=getans(m2);
			if(t1<t2)l=m1;
			else if(t1>t2)r=m2;
			else break;
		}
		l=(l+r)/2;
		for(ll i=max(0ll,l-10);i<=min(tmp,l+10);i++)ans=max(ans,getans(i));
	}
	else
	{
		for(ll i=0;i<=tmp;i++)ans=max(ans,getans(i));
	}
	write(ans);
	return 0;
}
