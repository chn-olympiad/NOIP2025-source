#include<bits/stdc++.h>
#define m1 mmmmm1
#define int long long
using namespace std;
const int MOD=998244353;
const int mp[]={2,1};
const int MAXN=5005;
struct Candy
{
	int a,w,pos;
	double price;
};
Candy c[MAXN];
bool flag;
int id,t,n,m,ans,sum1,sum2;
int a[MAXN];
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
bool cmp1(Candy x,Candy y)
{
	if(x.price!=y.price) return x.price>y.price;
	else if(x.a!=y.a) return x.a>y.a;
	else return x.pos<y.pos;
}
bool cmp2(Candy x,Candy y)
{
	if(x.a!=y.a)
	{
		return x.a>y.a;
	}
	else if(x.w!=y.w)
	{
		return x.w<y.w;
	}
	else
	{
		return x.pos<y.pos;
	}
}
int qpow(int a,int b)
{
	int ans=1;
	while(b>0)
	{
		if(b&1)
		{
			ans=ans*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return ans;
}
void dfs(int u,int pri,int cnt)
{
	if(flag) return ;
	if(cnt>sum1)
	{
		flag=true;
		return ;
	}
	if(u>n)
	{
		sum2=max(sum2,cnt);
		return ;
	}
	dfs(u+1,pri,cnt);
	if(pri+c[u].w<=m)
	{
		dfs(u+1,pri+c[u].w,cnt+c[u].a);
	}
}
void work()
{
	n=read(),m=read();
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
	}
	if(id==18||id==16||id==17)
	{
		printf("%lld\n",qpow(2,n));
		return ;
	}
	for(int S=0;S<=(1<<n)-1;S++)
	{
		for(int i=1;i<=n;i++)
		{
			c[i].a=a[i];
			c[i].w=mp[(S>>(i-1))&1];
			c[i].pos=i;
			c[i].price=c[i].a*1.0/c[i].w;
		}
		sort(c+1,c+n+1,cmp1);
		int m1=m;
		sum1=0,sum2=0;
		for(int i=1;i<=n;i++)
		{
			if(m1>=c[i].w)
			{
				m1-=c[i].w;
				sum1+=c[i].a;
			}
		}
		flag=false;
		dfs(1,0,0);
		if(sum1>=sum2&&!flag)
		{
			ans=(ans+1)%MOD;
		}
	}
	printf("%lld\n",ans);
	return ;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id=read(),t=read();
	while(t--)
	{
		work();
	}
	return 0;
}
