#include <bits/stdc++.h>
using namespace std;
int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(long long x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
	return;
}
const int mod = 998244353;
int t,n,m;
int a[5005];
long long sss[5005];
long long ans;
bool pd1()
{
	for(int i = 2;i <= n;i++)
	{
		if(a[i]!=a[i-1])
		{
			return 0;
		}
	}
	return 1;
}
struct node
{
	int a,b,id;
	double c;
}b[50005];
int c[50005];
long long dp[100005];
bool cmp1(node x,node y)
{
	if(x.c!=y.c)return x.c>y.c;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i = 1;i <= n;i++)
		{
			b[i].b=c[i];
			b[i].id=i;
			b[i].a=a[i];
			b[i].c=(double)a[i]/b[i].b;
		}
		// for(int i = 1;i <= n;i++)
		// {
		// 	cout<<b[i].b<<' ';
		// }
		// cout<<endl;
		// for(int i = 1;i <= n;i++)
		// {
		// 	cout<<b[i].a<<' ';
		// }
		// cout<<endl;
		sort(b+1,b+n+1,cmp1);
		int mm=m;
		long long s1=0;
		for(int i = 1;i <= n;i++)
		{
			if(mm>=b[i].b)
			{
				mm-=b[i].b;
				s1+=b[i].a;
			}
		}
		memset(dp,0,sizeof(dp));
		for(int i = 1;i <= n;i++)
		{
			for(int j = m;j >= b[i].b;j--)
			{
				dp[j]=max(dp[j],dp[j-b[i].b]+b[i].a);
			}
		}
		// cout<<s1<<' '<<dp[m]<<endl;
		if(s1==dp[m])ans=(ans+1)%mod;
		return;
	}
	c[x]=1;
	dfs(x+1);
	c[x]=2;
	dfs(x+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	sss[0]=1;
	for(int i = 1;i <= 5000;i++)sss[i]=sss[i-1]*2LL%mod;
	read();
	t=read();
	while(t--)
	{
		n=read();
		m=read();
		for(int i = 1;i <= n;i++)
		{
			a[i]=read();
		}
		if(pd1())
		{
			write(sss[n]);
			putchar('\n');
			continue;
		}
		if(n<=10)
		{
			ans=0;
			dfs(1);
			write(ans);
			putchar('\n');
			continue;
		}
		if(m==2*n-1)
		{
			write(sss[n]);
			putchar('\n');
			continue;
		}
		ans=0;
		dfs(1);
		putchar('\n');
	}
	return 0;
}