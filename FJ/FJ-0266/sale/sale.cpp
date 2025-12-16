#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,mod=998244353;
int C,T,n,m,a[N],ans=0,b[N];
ll f[N<<1];
struct node
{
	double x;
	int y,z,id;
} c[N];
inline bool cmp(node a,node b)
{
	if(a.x!=b.x)
		return a.x>b.x;
	if(a.y!=b.y)
		return a.y>b.y;
	return a.id<b.id;
}
void dfs(int dep)
{
	if(dep>n)
	{
		ll sum=0;
		for(int i=1;i<=n;++i)
			c[i]={1.0*a[i]/b[i],a[i],b[i],i};
		sort(c+1,c+1+n,cmp);
		int temp=m;
		for(int i=1;i<=n;++i)
		{
			if(temp>=c[i].z)
			{
				temp-=c[i].z;
				sum+=c[i].y;
			}
		}
		memset(f,0,sizeof f);
		for(int i=1;i<=n;++i)
		{
			for(int j=m;j>=b[i];--j)
				f[j]=max(f[j],f[j-b[i]]+a[i]);
		}
		if(f[m]==sum)
		{
			++ans;
			if(ans>=mod)
				ans=0;
		}
		return;
	}
	b[dep]=1;
	dfs(dep+1);
	b[dep]=2;
	dfs(dep+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)
			scanf("%d",a+i);
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
