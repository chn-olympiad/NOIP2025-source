#include<bits/stdc++.h>
#define ll long long
#define db double
#define N 100020

using namespace std;

inline ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-')f=-1;
		ch=getchar(); 
	}
	while(ch>='0'&&ch<='9')
	x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}

void write(ll x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>=10)write(x/10);
	putchar(x%10+'0');
}

struct pp
{
	ll a,sum;
}
val[N];

ll n,m;
ll na;
ll maxn;
ll suma[N];
ll minn=1e18;
ll cnt,now;

inline bool rule(pp x,pp y)
{
	return x.a<y.a;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(ll i=1;i<=n;i++)
	{
		val[i].a=read();
		na=read();
		val[i].sum=val[i].a+na;
		if(val[i].sum<minn)minn=val[i].sum;
	}
	sort(val+1,val+n+1,rule);
	for(ll i=1;i<=n;i++)
	{
		suma[i]=val[i].a+suma[i-1];
	}
	for(ll i=0;i<=n;i++)
	{
		cnt=i;
		now=m;
		now-=suma[i];//l
		if(now<0)
		{
			maxn=max(cnt-1,maxn);
			break;
		}
		else 
		{
			cnt+=(now/minn)*2;
			maxn=max(cnt,maxn);
		}
	}
	write(maxn);
	return 0;
}

 
