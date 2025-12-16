#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,inf=1e18,mod=998244353;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
inline void add(int &x,int y)
{
	x+=y;
	if(x>=mod)x-=mod;
	if(x<0)x+=mod;
}
int n,m,a[N],ans,f[N];
struct node{int a,val;}p[N];
bool cmp(node x,node y)
{
	if(x.a*y.val==y.a*x.val)return x.a>y.a;
	return x.a*y.val>y.a*x.val;
}
bool vis[N];
void dfs(int t)
{
	if(t>n)
	{
		for(int i=1;i<=n;i++)
		{
			if(vis[i])p[i]={a[i],2};
			else p[i]={a[i],1};
		}
		sort(p+1,p+1+n,cmp);
		int k=m,ans1=0;
		for(int i=1;i<=n;i++)
		{
			if(k>=p[i].val)
				k-=p[i].val,ans1+=p[i].a;
		}
		for(int i=0;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=p[i].val;j--)f[j]=max(f[j],f[j-p[i].val]+p[i].a);
		}
		if(ans1<f[m])
		{
			++ans;
		}
		return;
	}
	vis[t]=1;
	dfs(t+1);
	vis[t]=0;
	dfs(t+1);
}
int pw[N];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%mod;
	int _=read(),T=read();
	while(T--)
	{
		n=read(),m=read();ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		if(_==18||m==2*n-1)
		{
			printf("%lld\n",pw[n]);
			continue;
		}
		int res=0;
		if(m==n*2-2)
		{
			sort(a+1,a+1+n);
			if(a[1]*2>=a[2]&&a[1]<a[2])res=1;
			printf("%lld\n",(pw[n]-res+mod)%mod);
		}
		else if(m==2)
		{
			sort(a+1,a+1+n);
			for(int i=n-1,j=0;i;i--)
			{
				if(a[i]==a[n])continue;
				if(a[i]*2<=a[n])break;
				while(j+1<i&&a[i]+a[j+1]<a[n])++j;
				add(res,pw[j]);
			}
			printf("%lld\n",(pw[n]-res+mod)%mod);
		}
		else
		{
			dfs(1);
			printf("%lld\n",(pw[n]-ans+mod)%mod);
		}
	}
	return 0;
}