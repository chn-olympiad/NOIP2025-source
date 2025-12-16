#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,cnt,ans,tot;
bool fla=1;
bool mp[101][101][101][101];
struct node{
	int x,y,t;
}a[100010];
bool cmp(node a,node b)
{
	return a.x<b.x;
}
void dfs(int cnt,int tot)
{
	if(cnt>m) return;
	for(int i=1;i<=n;i++)
	{
		if(a[i].t==1)
		{
			if(a[i].x<=m-cnt)
			{
				a[i].t=0;
				dfs(cnt+a[i].x,tot+1);
				a[i].t=1;
			}
		}
		else
		{
			if(a[i].y<=m-cnt)
			{
				a[i].t=1;
				dfs(cnt+a[i].y,tot+1);
				a[i].t=0;
			}
		}
	}
	ans=max(tot,ans);
	return;
}
void dfn(int cnt,int tot,int ji,int ou)
{
	if(mp[cnt][tot][ji][ou]==1) return;
	mp[cnt][tot][ji][ou]=0;
	if(cnt>m) return;
	for(int i=1;i<=n;i++)
	{
		if(a[i].t==1)
		{
			if(a[i].x<=m-cnt)
			{
				a[i].t=0;
				dfn(cnt+a[i].x,tot+1,ji+1,ou);
				a[i].t=1;
			}
		}
		else
		{
			if(a[i].y<=m-cnt)
			{
				a[i].t=1;
				dfn(cnt+a[i].y,tot+1,ji,ou+1);
				a[i].t=0;
			}
		}
	}
	ans=max(ans,tot);
	return;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) fla=0;
		a[i].t=1;
	}
	if(fla==1)
	{
		sort(a+1,a+n+1,cmp);
		ans=m/a[1].x;
	}
	else if(m<=10) dfs(0,0);
	else if(m<=100) dfn(0,0,0,0);
	cout<<ans<<endl;
	return 0;
}
