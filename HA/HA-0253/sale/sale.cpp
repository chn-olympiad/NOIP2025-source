#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,tot,ans;
struct di
{
	int a,s;
} a[5005],aa[5005];
bool cmp(di x,di y)
{
	if (x.a*2/x.s!=y.a*2/y.s)
	{
		return x.a*2/x.s>y.a*2/y.s;
	}
	else
	{
		return x.a>y.a;
	}
}
void work()
{
	int f[15][25];
	memset(f,0,sizeof(f));
	int jm=m,now=0;
	for (int i=1; i<=n; i++)
	{
		for (int j=1; j<=m; j++)
		{
			if (j-a[i].s>=0)
				f[i][j]=max(f[i][j],f[i-1][j-a[i].s]+a[i].a);
			f[i][j]=max(f[i][j],f[i-1][j]);
		}
	}
	for (int i=1;i <=n; i++)
	{
		aa[i].a=a[i].a;
		aa[i].s=a[i].s;
	}
	sort(aa+1,aa+n+1,cmp);
	for (int i=1; i<=n; i++)
	{
		if (jm>=aa[i].s)
		{
			jm-=aa[i].s;
			now+=aa[i].a;
		}
	}
	if (now==f[n][m])
	{
		ans++;
	}
}
void dfs(int now)
{
	if (now>n)
	{
		tot++;
		work();
		return;
	}
	a[now].s=1;
	dfs(now+1);
	a[now].s=2;
	dfs(now+1); 
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		memset(a,0,sizeof(a));
		memset(aa,0,sizeof(aa));
		tot=0;
		ans=0;
		cin>>n>>m;
		for (int i=1; i<=n; i++)
		{
			cin>>a[i].a;
		}
		dfs(1);
		cout<<ans<<endl;
	}
} 
