#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
ll c,T,n,m,mod=998244353,ans,maxx,ff[N];
struct stu
{
	ll a,b,no;
	double c;
}d[N];
ll in()
{
	ll w=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		w=w*10+c-'0';
		c=getchar();
	}
	return f*w;
 } 
bool cmp(stu a,stu b)
{
	if(a.c==b.c&&a.a==b.a) return a.no<b.no;
	if(a.c==b.c) return a.a>b.a;
	return a.c>b.c;
}
bool cmp2(stu a,stu b)
{
	return a.no<b.no;
}
ll cal(ll f)
{
	ll tot=0;
	for(ll i=0;i<n;i++)
	{
		if((1<<i)&f) d[i+1].b=2;
		else d[i+1].b=1;
	}
	for(ll i=0;i<=m;i++) ff[i]=0;
//	for(int i=1;i<=n;i++) cout<<d[i].b<<' ';
	for(ll i=1;i<=n;i++) 
		for(ll j=m;j>=0;j--)
			if(j-d[i].b>=0) 
				ff[j]=max(ff[j],ff[j-d[i].b]+d[i].a);
	for(ll i=1;i<=m;i++) maxx=max(maxx,ff[i]);
//	cout<<maxx<<endl;
	for(ll i=1;i<=n;i++) d[i].c=d[i].a*1.0/d[i].b;
	sort(d+1,d+n+1,cmp);
//	cout<<endl;
	for(ll i=1;i<=n;i++)
		if(m>=d[i].b) 
		{
			m-=d[i].b;
			tot+=d[i].a;
		}
	return tot;
}
bool check()
{
	for(ll i=2;i<=n;i++)
		if(d[i].a!=d[i-1].a) return false;
	return true;
}
ll qp(ll a,ll b)
{
	if(b==0) return 1;
	if(b==1) return a;
	ll tt=qp(a,b/2);
	if(b&1) return tt*tt%mod*a%mod;
	return tt*tt%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		n=in();m=in();
		ll kk=m;
		for(ll i=1;i<=n;i++) 
		{
			d[i].a=in();
			d[i].no=i;
		}
		//0->1  1->2
		if(check())
		{
			cout<<(ll)qp(2,n);
			continue;
		}
		for(ll i=0;i<(1<<n);i++)
		{
			maxx=0;
			m=kk;
			ll tt=cal(i);
			if(tt>=maxx) ans=(ans+1)%mod;
			sort(d+1,d+n+1,cmp2);
		}
//		cout<<endl;
		printf("%lld\n",ans);
	}
	return 0;
 } 
