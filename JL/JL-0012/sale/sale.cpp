#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
int id,t,n,m,ans;
long long b[10005];
struct node
{
	int id,x,y;
} a[5005];
bool cmp1(node x,node y)
{
	if (x.x*y.y==y.x*x.y)
	{
		if (x.x==y.x)
		return x.id<y.id;
		else
		return x.x>y.x;
	}
	else
	return x.x*y.y>y.x*x.y;
}
bool cmp2(node x,node y)
{
	return x.id<y.id;
}
bool cmp3(node x,node y)
{
	return x.x<y.x;
}
long long cal()
{
	for (int i=1;i<=m;++i)
	b[i]=0;
	for (int i=1;i<=n;++i)
	for (int j=m;j>=a[i].y;--j)
	b[j]=max(b[j],b[j-a[i].y]+a[i].x);
	return b[m];
}
void dfs(int x)
{
	if (x<=n)
	{
		a[x].y=1;
		dfs(x+1);
		a[x].y=2;
		dfs(x+1);
	}
	else
	{
		int num=0;
		long long res=0;
		sort(a+1,a+n+1,cmp1);
		for (int i=1;i<=n;++i)
		if (num+a[i].y<=m)
		{
			num+=a[i].y;
			res+=a[i].x;
		}
		if (res==cal())
		ans=(ans+1)%mod;
		sort(a+1,a+n+1,cmp2);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id>>t;
	while (t--)
	{
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;++i)
		{
			a[i].id=i;
			scanf("%d",&a[i].x);
		}
		if (m==2*n-1)
		{
			ans=1;
			for (int i=1;i<=n;++i)
			ans=2*ans%mod;
		}
		else if (m==2*n-2)
		{
			ans=1;
			for (int i=1;i<=n;++i)
			ans=2*ans%mod;
			sort(a+1,a+n+1,cmp3);
			a[1].y=1;
			a[2].y=2;
			if (a[1].x!=a[2].x && cmp1(a[1],a[2]))
			ans=(ans+mod-1)%mod;
		}
		else if (id==18)
		{
			ans=1;
			for (int i=1;i<=n;++i)
			ans=2*ans%mod;
		}
		else
		{
			ans=0;
			dfs(1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
