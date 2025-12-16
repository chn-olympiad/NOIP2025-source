#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
int a[8005],p[8005];
int vis[8005][8005];
int head[8005],cnt;
struct node
{
	int nxt,to;
}e[16005];
void add(int from,int to)
{
	cnt++;
	e[cnt].to=to;
	e[cnt].nxt=head[from];
	head[from]=cnt;
}
int ans;
int d[8005];
//void dfs(int u,int fa)
//{
//	d[u]=d[fa]+1;
//	for(int i=head[u];i;i=e[i].nxt)
//	{
//		int v=e[i].to;
//		if(v==fa) continue;
//		dfs(v,u);
//	}
//}
void dfs2(int u,int fa)
{
	vis[u][a[u]]=1;
	for(int i=head[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(v==fa) continue;
		dfs2(v,u);
		for(int j=0;j<n;j++)
			if(vis[v][j]==1)
				vis[u][j]=1;
	}
}
int get()
{
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(vis[i][j]==0)
			{
				sum+=j;
				break;
			}
		}
	}
	return sum;
}
void val(int id)
{
	if(id==n+1)
	{
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++)
				vis[i][j]=0;
		dfs2(1,0);
		int sum=get();
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[id]=i;
		val(id+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>a[i];
		for(int i=2;i<=n;i++)
		{
			add(i,a[i]);
			add(a[i],i);
		}
//		d[0]=-1;
//		dfs(1,0);
		val(1);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++) head[i]=0;
		cnt=0;
	}
	return 0;
}

