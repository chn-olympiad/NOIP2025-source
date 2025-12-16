#include <iostream>
#include <cstdio>
using namespace std;
int n,m,t,a[100010],b[100010],f[100010];
struct node
{
	int a,b;
}c[100010];
int d,e,ans;
bool cmp(node x,node y)
{
	if(x.a/x.b==y.a/y.b) return x.a>y.a;
	return x.a/x.b>y.a/y.b;
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++) f[i]=0;
		d=e=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>0;j--)
			{
				f[j]=max(f[j],f[j-b[i]]+a[i]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			c[i].a=a[i],c[i].b=b[i];
		}
		sort(c+1,c+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			if(d+c[i].b<=m) e+=c[i].a,d+=c[i].b;
		}
		if(e==f[m]) ans++;
		return ;
	}
	b[i]=1;
	dfs(x+1);
	b[i]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
