#include<bits/stdc++.h>
#define ll long long
#define db double
#define N 100100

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

ll T; 
ll n,m;
ll na;
ll fa[N];
ll num[N];
ll ans;
ll maxn;

inline void clear()
{
	memset(fa,0,sizeof(fa));
	memset(num,0,sizeof(num));
	ans=0;
	maxn=0;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		clear();
		n=read();
		m=read();
		for(ll i=2;i<=n;i++)
		{
			na=read();
			fa[i]=na;
			num[na]++;
		}
		for(ll i=2;i<=n;i++)
		{
			if(fa[i]==1)
			{
				if(!num[i])ans++;
				else ans+=num[i]+2;
				if(num[i]>maxn)maxn=num[i];
			}
		}
		ans+=maxn+2;//t 
		write(ans);
		putchar('\n');
	}
	return 0; 
}

 
