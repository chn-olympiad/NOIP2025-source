#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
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
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=1e5+10,mod=998244353;
int a[N];
int b[N];
int n,m;
struct node
{
	double xjb;
	int yj,id,w;
};
node c[N],d[N];
bool cmp(node a,node b)
{
	if(a.xjb==b.xjb)
	{
		if(a.yj==b.yj)return a.id<b.id;
		else return a.yj>b.yj;
	}
	return a.xjb>b.xjb;
}
bool cmp1(node a,node b)
{
	return a.yj>b.yj;
}
int f[10005];
bool check()
{
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++)
	{
		c[i].yj=a[i];
		c[i].xjb=a[i]*1.0/b[i];
		c[i].id=i;
		c[i].w=b[i];
	}
	sort(c+1,c+1+n,cmp);
	int ans1=0,ans2=0,k1=m,k2=m;
	for(int i=1;i<=n;i++)
	{
		if(k1>=c[i].w)
		{
			k1-=c[i].w;
			ans1+=c[i].yj;
		}
	}
	bool flag=false;
	for(int i=1;i<=n;i++)
	{
		
		for(int j=m;j>=b[i];j--)
		{
			f[j]=max(f[j],f[j-b[i]]+a[i]);
		}
	
	}
	for(int i=1;i<=m;i++)ans2=max(ans2,f[i]);
	return ans1>=ans2;
}
int ans=0,cnt=0;
void dfs(int u)
{
	if(u==n+1)
	{
	    //cout<<++cnt<<"\n";
		if(check())ans++,ans%=mod;
		return ;
	}
	b[u]=1;
	dfs(u+1);
	b[u]=2;
	dfs(u+1);
}
void solve()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	dfs(1);
	cout<<ans%mod<<"\n";
	ans=0;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read();
	int t=read();
	while(t--)solve();
	return 0;
}
