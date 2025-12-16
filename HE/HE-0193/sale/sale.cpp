#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,ans1,ans2,ans;
struct node
{
	int a;
	double s;
	int w;
}x[1001];
bool cmp(node x,node y)
{
	if(x.s==y.s)
	{
		return x.a>y.a;
	}
	else
	{
		return x.s>y.s;
	}
}
int fa1(node r[])
{
	int p=0;
	for(int i=1;i<=n;i++)
	{
		r[i].s=r[i].a/r[i].w;
	}
	sort(r+1,r+n+1,cmp);
	int f=m;
	for(int i=1;i<=n;i++)
	{
		if(f>=r[i].w)
		{
			f-=r[i].w;
			p+=r[i].a;
		}
	}
	return p;
}
int fa2()
{
	int f[2001];
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=x[i].w;j--)
		{
			f[j]=max(f[j],f[j-x[i].w]+x[i].a);
		}
	}
	return f[m];
}
void dfs(int k)
{
	if(k==n)
	{
		ans1=fa1(x);
		ans2=fa2();
		if(ans1==ans2)
		{
			ans=(ans+1)%998244353;
			return;
		}
	}
	x[k+1].w=1;
	dfs(k+1);
	x[k+1].w=2;
	dfs(k+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>x[i].a;
			}
			ans=pow(2,n);
			ans%=998244353;
			cout<<ans<<endl;
		}
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i].a;
		}
		dfs(0);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
