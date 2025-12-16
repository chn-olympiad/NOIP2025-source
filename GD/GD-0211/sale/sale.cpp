#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pll pai<ll,ll>
#define fir first
#define sec second
int lowbit(int x)
{
	return (x&(-x));
}

ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}

using namespace std;
const int mod=998244353;
const int maxn=5009;	
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}
int a[maxn];
int fac[maxn],inv[maxn];
int c(int n,int m)
{
	if(m>n)return 0;
//	printf("[%d %d %lld]\n",n,m,1ll*fac[n]*inv[n-m]%mod*inv[m]%mod);
	return 1ll*fac[n]*inv[n-m]%mod*inv[m]%mod;
}
int n,m;
int w[maxn];
ll f[maxn<<1];
struct node
{
	ll a,w;
	bool operator<(const node &you)const
	{
		if(a*you.w!=you.a*w)
		{
			return a*you.w>you.a*w;
		}
		return a>you.a;
	}
}b[49];
int ans;
void dfs(int k)
{
	if(k==n+1)
	{
		for(int j=0;j<=m;j++)
		{
			f[j]=0;
		}
		for(int i=1;i<=n;i++)
		{
			b[i].a=a[i];b[i].w=w[i];
			for(int j=m;j>=w[i];j--)
			{
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		//		f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
				
			//	printf("[%d %d %lld]\n",i,j,f[i][j]);
			}
		}
		int now=m;
		sort(b+1,b+1+n);
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			if(now>=b[i].w)
			{
				now-=b[i].w;
				sum+=b[i].a;
			}
		}
	//	for(int i=1;i<=n;i++)
	//	{
	//		printf("%d ",w[i]);
	//	}
	//	putchar('\n');
		//printf("[%lld %lld]\n",sum,f[n][m]);
		ans+=(sum==f[m]);
		return;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
void solve1()
{
	dfs(1);
	ans%=mod;
	printf("%d\n",ans);
}
void check()
{
	for(int j=0;j<=m;j++)
		{
			f[j]=0;
		}
		for(int i=1;i<=n;i++)
		{
			b[i].a=a[i];b[i].w=w[i];
			for(int j=m;j>=w[i];j--)
			{
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		//		f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
				
			//	printf("[%d %d %lld]\n",i,j,f[i][j]);
			}
		}
		int now=m;
		sort(b+1,b+1+n);
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			if(now>=b[i].w)
			{
				now-=b[i].w;
				sum+=b[i].a;
			}
		}
	//	for(int i=1;i<=n;i++)
	//	{
	//		printf("%d ",w[i]);
	//	}
	//	putchar('\n');
		//printf("[%lld %lld]\n",sum,f[n][m]);
	ans+=(sum==f[m]);
}
void solve2()
{
	for(int i=1;i<=n;i++)w[i]=2;
	check();
	ans=(ans+qpow(2,n)-1)%mod;
	printf("%d\n",ans);
}
int main()
{
	fac[0]=inv[0]=1;
	for(int i=1;i<=5000;i++)
	{
		fac[i]=1ll*fac[i-1]*i%mod;
		inv[i]=qpow(fac[i],mod-2);
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T=1;
	c=read();T=read();
	while(T--)
	{
		ans=0;
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+1+n);
	//	printf("%d\n",qpow(2,n));
		if(c<=5)
		{
			solve1();
		}	
		else if(c==18)
		{
			printf("%d\n",qpow(2,n));	
		}
		else if(c==16)
		{
			solve2();
		}
	}
}

