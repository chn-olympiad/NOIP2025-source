#include<bits/stdc++.h>
#define ll long long
#define db double
#define N 100010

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
	ll a,w;
	db b;
}
a[N],b[N];

ll c,T; 
ll n,m;
ll ans;
ll f[100010];
ll mod=998244353;
ll qwe[N];

inline void clear()
{
	ans=0;
	memset(a,0,sizeof(a));
}

inline bool rule(pp x,pp y)
{
	if(x.b>y.b-0.1&&x.b<y.b+0.1)return x.a>y.a;
	else return x.b>y.b;
}

inline bool check()
{
	for(ll i=1;i<=n;i++)
	{
		b[i].a=a[i].a;
		b[i].w=a[i].w;
		b[i].b=b[i].a*1.0/b[i].w;
	}
	sort(b+1,b+n+1,rule);
	ll now=m,cnt=0;
	for(ll i=1;i<=n;i++)
	{
		if(now>=b[i].w)
		{
			now-=b[i].w;
			cnt+=b[i].a;
		}
	}
	for(ll i=1;i<=n;i++)
	{
		for(ll j=m;j>=b[i].w;j--)
		{
			f[j]=max(f[j],f[j-b[i].w]+b[i].a);
		}
	}
	if(cnt==f[m])return 1;
	else return 0;
}

void dfs(ll st)
{
	if(st>n)
	{
		if(check())ans++;
		memset(f,0,sizeof(f));
		return;
	}
	a[st].w=1;
	dfs(st+1);
	a[st].w=2;
	dfs(st+1);
}

inline void init()
{
	n=read();
	m=read();
	for(ll i=1;i<=n;i++)
	{
		qwe[i]=a[i].a=read();
	}
	sort(qwe+1,qwe+1+n);
}

inline void work1()
{
	dfs(1);
	write(ans);
	putchar('\n');
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	T=read();
	while(T--)
	{
		clear();
		init();
		if(c<=6)
		{
			work1();
		}
		else if(c==18||c==16)
		{
			ll ty=1;//s 
			for(ll i=1;i<=n;i++)
			{
				ty*=2;
				ty%=mod;
			}
			write(ty);
			putchar('\n');
		}
		else if(c==17)
		{
			ll ty=1;
			for(ll i=1;i<=n;i++)
			{
				ty*=2;
				ty%=mod;
			}
			if(qwe[1]*2>qwe[2]&&qwe[1]!=qwe[2])ty--;
			ty=(ty+mod)%mod;
			write(ty);
			putchar('\n');
		} 
		else
		{
			ll ty=1;
			for(ll i=1;i<=n;i++)
			{
				ty*=2;
				ty%=mod;
			}
			write(ty);
			putchar('\n');
		}
	}
	return 0;
}

 
