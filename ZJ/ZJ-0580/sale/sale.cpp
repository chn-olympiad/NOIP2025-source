#include <algorithm>
#include <iostream>
#include <cstdio>

#define int long long

using namespace std;

const int MAXN = 5e4+5;
const int MOD = 998244353;

struct Candy
{
	int v,w,id;
	double p;
	
	bool operator < (const Candy & c) const
	{
		return p == c.p ? (v == c.v ? (id < c.id) : v > c.v) : p > c.p;
	}
};

int n,m,c,T;

int a[MAXN],DP[MAXN];

Candy C[MAXN];

int read();
int calc(int sta);
int greedy(int sta);
int qpow(int b,int p);

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	T=read();
	while(T--)
	{
		n=read();
		m=read();
		for(int i=1; i<=n; i++)
		{
			a[i]=read();
		}
		if(n <= 10)
		{
			int ans=0;
			for(int i=0; i<=(1<<n)-1; i++)
			{
				int maxn=calc(i);
				int val=greedy(i);
				if(val == maxn)
				{
					ans++;
				}
			}
			cout<<ans<<endl;
		}
		else if(m == 2*n-1)
		{
			for(int i=1; i<=n; i++)
			{
				C[i].w=2;
				C[i].v=a[i];
				C[i].p=C[i].w*1.0/C[i].v;
				C[i].id=i;
			}
			sort(C+1,C+n+1);
			for(int i=1; i<=n; i++)
			{
				for(int j=m; j>=2; j--)
				{
					DP[j]=max(DP[j],DP[j-2]+a[i]);
				}
			}
			int res=0,money=m;
			for(int i=1; i<=n; i++)
			{
				if(money >= 2)
				{
					res+=a[i];
					money-=2;
				}
				else
				{
					continue;
				}
			}
			if(res == DP[m])
			{
				cout<<qpow(2,n)<<endl;
			}
			else
			{
				cout<<qpow(2,n)-1<<endl;
			}
		}
		else
		{
			cout<<114514<<endl;
		}
	}
	
	return 0;
}

int read()
{
	int d=0,f=1;
	char c=getchar();
	while(c > '9' || c < '0')
	{
		if(c == '-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c >= '0' && c <= '9')
	{
		d=(d<<3)+(d<<1)+c-'0';
		c=getchar();
	}
	return d*f;
}

int calc(int sta)
{
	int w[15]={},v[15]={};
	for(int i=0; i<=n-1; i++)
	{
		if(sta & (1<<i))
		{
			w[i+1]=2;
		}
		else
		{
			w[i+1]=1;
		}
		v[i+1]=a[i+1];
	}
	int dp[15]={};
	for(int i=1; i<=n; i++)
	{
		for(int j=m; j>=w[i]; j--)
		{
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	return dp[m];
}

int greedy(int sta)
{
	Candy c[15]={};
	for(int i=0; i<=n-1; i++)
	{
		if(sta & (1<<i))
		{
			c[i+1].w=2;
		}
		else
		{
			c[i+1].w=1;
		}
		c[i+1].v=a[i+1];
		c[i+1].p=c[i+1].v*1.0/c[i+1].w;
		c[i+1].id=i;
	}
	sort(c+1,c+n+1);
	int res=0,money=m;
	for(int i=1; i<=n; i++)
	{
		if(money >= c[i].w)
		{
			res+=c[i].v;
			money-=c[i].w;
		}
		else
		{
			continue;
		}
	}
	return res;
}

int qpow(int b, int p)
{
	int res=1;
	while(p)
	{
		if(p & 1)
		{
			res*=b;
			res%=MOD;
		}
		b*=b;
		b%=MOD;
		p>>=1;
	}
	return res;
}
