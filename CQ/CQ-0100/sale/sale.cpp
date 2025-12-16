#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int res=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){res=(res<<1)+(res<<3)+(c^48);c=getchar();}
	return res*f;
}
void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int c,T;
int n,m;
int a[100005];
int f[25];
const int mod=998244353;
inline int ksm(int x,int p){int res=1;for(;p;p>>=1,x=x*x%mod)if(p&1)res=res*x%mod;return res;}
int w[100005];
int p[100005];
int ans;
void dfs(int st)
{
	if(st>n)
	{
		for(int i=1;i<=n;i++) p[i]=i;
		sort(p+1,p+n+1,[&](int x,int y)
		{
			int w1=1.0*a[x]/w[x],w2=1.0*a[y]/w[y];
			if(w1==w2) return a[x]==a[y]?x<y:a[x]>a[y];
			return w1>w2;
		});
		int res=0,now=m;
		for(int i=1;i<=n;i++) if(w[p[i]]<=now) now-=w[p[i]],res+=a[p[i]];
		memset(f,-0x3f,sizeof f);
		f[0]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		int res1=0;
		for(int i=0;i<=m;i++) res1=max(res1,f[i]);
		ans+=(res1==res);
		return;
	}
	w[st]=1;dfs(st+1);
	w[st]=2;dfs(st+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(c<=5)
		{
			ans=0;dfs(1);
			write(ans),puts("");	
		}
		else if(c==18) write(ksm(2,n)),puts("");
	}
	return 0;
}
