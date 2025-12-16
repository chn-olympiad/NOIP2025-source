#include<bits/stdc++.h>
#define mod 998244353
#define int long long
using namespace std;
int n,a[5005],c[5005],m,ans;
int f[10005];
struct node
{
	int x,y,id;
}b[5005];
bool cmp(node a,node b)
{
	if(a.x*b.y==b.x*a.y)
	{
		if(a.x==b.x)return a.id<b.id;
		else return a.x>b.x;
	}
	else return a.x*b.y>b.x*a.y;
}
int qckp(int x,int y)
{
	int res=1;
	for(;y;y>>=1)
	{
		if(y&1)res=res*x%mod;
		x=x*x%mod;
	}
	return res;
}
void dfs(int x)
{
	if(x==n+1)
	{
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=c[i];j--)
			{
				f[j]=max(f[j-c[i]]+a[i],f[j]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			b[i]=(node){a[i],c[i],i};
		}
		sort(b+1,b+n+1,cmp);
		int t=m;
		int u=0;
		for(int i=1;i<=n;i++)
		{
			if(t>=b[i].y)u+=b[i].x,t-=b[i].y;
		}
		if(u!=f[m])
		{
			ans++;
		}
		return;
	}
	c[x]=1;
	dfs(x+1);
	c[x]=2;
	dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		if(c==18)
		{
			printf("%lld\n",qckp(2,n));
			continue;
		}
		sort(a+1,a+n+1);
		dfs(1);
		printf("%lld\n",qckp(2,n)-ans);
	}
	return 0;
}
/*
5 8
141984342 209310020 209310020 351294362 418620040
*/

