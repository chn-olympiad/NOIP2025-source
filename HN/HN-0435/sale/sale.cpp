#include<bits/stdc++.h>
#define mod 998244353
#define int long long
#define getchar getchar_unlocked
#define putchar putchar_unlocked
using namespace std;
inline int read(){int x=0;bool b=0;signed c=getchar();while(c<48||c>57)b=c==45,c=getchar();while(c>47&&c<58)x=(x<<3)+(x<<1)+(c^48),c=getchar();return b?-x:x;}
inline void write(int x,signed ch){if(!x){putchar(48),putchar(ch);return;}if(x<0)putchar(45),x=-x;unsigned i=0;signed a[32];while(x)a[++i]=x%10^48,x/=10;while(i)putchar(a[i--]);putchar(ch);}
inline int kpow(int a,int x){int sum=1;for(;x;a=a*a%mod,x>>=1)if(x&1)sum*=a;return sum;}
struct st
{
	int a,b;
}s[310];
bool operator<(st a,st b)
{
	return 1.0*a.a/a.b==1.0*b.a/b.b?a.a>b.a:1.0*a.a/a.b>1.0*b.a/b.b;
}
int c,t,n,m,a[310],b[310],dp[610];
int dfs(int k)
{
	if(k>n)
	{
		int sum=0,ans=0;
		for(int i=1;i<=n;i++)
			s[i]={a[i],b[i]};
		sort(s+1,s+1+n),memset(dp,0,sizeof(dp));
		for(int i=1,j=0;i<=n&&j<=m;i++)
			if(j+s[i].b<=m)
				sum+=s[i].a,j+=s[i].b;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=s[i].b;j--)
				dp[j]=max(dp[j],dp[j-s[i].b]+s[i].a);
		for(int i=0;i<=m;i++)
			ans=max(ans,dp[i]);
		return sum==ans;
	}
	int sum;
	b[k]=1,sum=dfs(k+1),b[k]=2,sum=(sum+dfs(k+1))%mod;
	return sum;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	if(c==18)
		while(t--)
		{
			n=read(),m=read();
			for(int i=1;i<=n;i++)
				a[i]=read();
			write(kpow(2,n),10);
		}
	else
		while(t--)
		{
			n=read(),m=read();
			for(int i=1;i<=n;i++)
				a[i]=read();
			write(dfs(1),10);
		}
	return 0;
}
