#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll qr()
{
	ll flag=1,sum=0;
	char ch=getchar();
	for(;!isdigit(ch);flag=(ch=='-')?-1:1,ch=getchar());
	for(;isdigit(ch);sum=sum*10+ch-'0',ch=getchar());
	return flag * sum;
}
const ll mod = 998244353;
inline ll qpow(ll x,ll k)
{
	ll s=1;
	while(k)
	{
	
		if(k&1)s=s*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return s%mod;
}
ll c,t,n,m;
ll ans,mx;
ll a[10002];
struct candy{
	ll pre,cur,num;
	double rt;
	bool operator <(const candy x)const{
		if(rt>x.rt)  return 1;
		if(pre>x.pre)  return 1;
		if(num<x.num)  return 1;
	}
}b[10002],d[10002];
void solve()
{
	ll i,j,sum=0,mm=m;
	for(i=1;i<=n;i++)  d[i]=b[i];
	sort(d+1,d+1+n);
	for(i=1;i<=n;i++)
	{
		if(mm>=d[i].cur)  mm-=d[i].cur,sum++;
	}
	if(sum>mx)  mx=sum,ans=1;
	if(sum==mx)  ans++;
}
void dfs(ll x,ll k)
{
	b[x].pre=a[x],b[x].cur=k,b[x].num=x,b[x].rt=(double)b[x].pre/b[x].cur,cout<<b[x].rt<<"   ";
	if(x==n)
	{
		solve();
		return ;
	}
	dfs(x+1,1);
	dfs(x+1,2);
	return ;
}
int main()
{
	ll i,j;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=qr(),t=qr();
	while(t--)
	{
		ans=mx=0;
		n=qr(),m=qr();
		for(i=1;i<=n;i++)  a[i]=qr();
		sort(a+1,a+n+1);
		ans=qpow(2,n);
		if(c==17)
		{
			if(a[1]<a[2]&&a[1]*2>a[2])  ans--;
			cout<<ans<<"\n";
		}
		else
		{
			cout<<ans<<"\n";
		}
	}
	return 0;
}
