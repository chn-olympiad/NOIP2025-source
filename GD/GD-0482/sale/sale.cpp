#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long cb,t,n,m,a[5141],p,w[5141],ans,f[5141][11451];
long long ksm(long long x,long long y)
{
	int sum=1;
	while(y>0)
	{
		if(y%2==1) sum=(sum*x)%mod,y--;
		x*=x,y/=2;
	}
	return sum;
}
struct st
{
	long long a,w,x;	
}c[5141];
bool cmp(st xx,st yy)
{
	return xx.x>yy.x;
}
void solve()
{
	for(int i=1;i<=n;i++) c[i].a=a[i],c[i].w=w[i],c[i].x=c[i].a/c[i].w;
	for(int i=1;i<=n;i++)
		for(int j=0;j<=m;j++) f[i][j]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			if(j>=w[i]) f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
			else f[i][j]=f[i-1][j];
		}
	}
	sort(c+1,c+1+n,cmp);
	long long sum=0,mon=m;
	for(int i=1;i<=n;i++)
	{
		if(c[i].w<=mon) sum+=c[i].a,mon-=c[i].w;
	}
	if(sum==f[n][m]) ans++;
}
void dfs(long long x)
{
	if(x==n+1)
	{
		solve();
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&cb,&t);
	while(t--)
	{
		p=0,ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) 
		{
			w[i]=1;
			if(i>=2&&a[i]!=a[i-1]) p=1;
			scanf("%lld",&a[i]);
		}
		if(!p)
		{
			printf("%lld\n",ksm(2,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
} 
