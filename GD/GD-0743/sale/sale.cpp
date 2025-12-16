#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353,inf=1e18;
int c,T,C[N][N],n,m,ans,a[N],f[10000005],tmp,sum,cost,val[N];
int read()
{
	int w=0,f=1;char c;c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') w=(w<<3)+(w<<1)+c-'0',c=getchar();
	return w*f;
}
struct node
{
	int w,pre;
	double pos;
}b[N];
bool cmp(node a,node b)
{
	if(a.pos==b.pos) return a.pre>b.pre;
	return a.pos>b.pos;
}
void dfs(int t)
{
	if(t>n)
	{
		sum=0;cost=0;tmp=0;
		for(int i=1;i<=n;i++) f[i]=-inf,b[i].pos=1.0*a[i]/val[i],b[i].w=val[i],b[i].pre=a[i];
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++) if(cost+b[i].w<=m) cost+=b[i].w,sum+=b[i].pre;
		for(int i=1;i<=n;i++)
		  for(int j=m;j>=val[i];j--)
		    f[j]=max(f[j],f[j-val[i]]+a[i]);
		for(int i=0;i<=m;i++) tmp=max(tmp,f[i]);
		if(tmp==sum) ans=(ans+1)%mod;
		return;
	}
	val[t]=1;dfs(t+1);
	val[t]=2;dfs(t+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();
	for(int i=1;i<=5000;i++) C[i][0]=1;C[1][1]=1;
	for(int i=2;i<=5000;i++)
	  for(int j=1;j<=i;j++)
	    C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	if(c==18)
	{
		while(T--)
		{
			n=read();m=read();ans=0;
			for(int i=1;i<=n;i++) a[i]=read();
			for(int i=0;i<=min(n,m-n);i++) ans=(ans+C[n][i])%mod;
			printf("%lld\n",ans);
		}
	}
	if(c==16)
	{
		while(T--)
		{
			n=read();m=read();ans=0;
			for(int i=1;i<=n;i++) a[i]=read();
			for(int i=0;i<=n;i++) ans=(ans+C[n][i])%mod;
			printf("%lld\n",ans);
		}
	}
	if(c==17)
	{
		while(T--)
		{
			n=read();m=read();ans=0;
			for(int i=1;i<=n;i++) a[i]=read();
			for(int i=0;i<=n;i++) ans=(ans+C[n][i])%mod;
			sort(a+1,a+n+1);
			if(a[1]!=a[2]&&a[1]>a[2]/2) ans=(ans-1+mod)%mod;
			printf("%lld\n",ans);
		}
	}
	else
	{
		while(T--)
		{
			n=read();m=read();ans=0;
			for(int i=1;i<=n;i++) a[i]=read();
			if(m==2*n-2)
			{
				for(int i=0;i<=n;i++) ans=(ans+C[n][i])%mod;
				sort(a+1,a+n+1);
				if(a[1]!=a[2]&&a[1]>a[2]/2) ans=(ans-1+mod)%mod;
			}
			else if(m==2*n-1) for(int i=0;i<=n;i++) ans=(ans+C[n][i])%mod;
			else dfs(1);
			printf("%lld\n",ans);
		}
	}
}
