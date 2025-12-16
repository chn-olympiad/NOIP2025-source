#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+10,P=998244353;
int c,t;
int n,m;
int C[N][N];
int ans; 
int a[N];
struct oo{
	int x,p,id;
}u[N],uu[N];
bool cmp1(oo a,oo b)
{
	if(a.x*b.p==b.x*a.p)
	{
		if(a.x==b.x)return a.id<b.id;
		return a.x>b.x;
	}
	return a.x*b.p>b.x*a.p;
} 
int f[N];
int dfs1(int x)
{
	int res=0;
	for(int i=1;i<=m;i++)
	{
		f[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=u[i].p;j--)
		{
			f[j]=max(f[j],f[j-u[i].p]+u[i].x);
			res=max(res,f[j]);
		}
	}
	return res;
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
		{
			u[i]=uu[i];
		}
		sort(u+1,u+n+1,cmp1);
		int l=0,L=0;
		for(int i=1;i<=n;i++)
		{
			l+=u[i].p;
			if(l>m)
			{
				l-=u[i].p;
				continue;
			}
			L+=u[i].x;
		}
		int ac=dfs1(1);
		if(L==ac)
		{
			ans++;
		}
		return;
	}
	uu[x].x=a[x];
	uu[x].id=x;
	uu[x].p=1;
	dfs(x+1);
	uu[x].p=2;
	dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		} 
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 
