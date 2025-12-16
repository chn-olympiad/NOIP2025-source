#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,p[200],cnt=0,head[200];
struct node{
	int nxt;
	int from;
	int to;
}edge[2000];
void add(int u,int v)
{
	edge[++cnt].nxt=head[u];
	head[u]=cnt;
	edge[cnt].from=u;
	edge[cnt].to=v;
	return;
}
int vis[15],vis2[15],sum=0,ans=0,tot=0;
void dfs3(int u,int father)
{
	vis2[vis[u]]=1;
	for(int i=head[u];i;i=edge[i].nxt)
	{
		int v=edge[i].to;
		if(v==father)continue;
		dfs3(v,u);
	}
	return;
}
void dfs2(int u,int father)
{
	for(int i=head[u];i;i=edge[i].nxt)
	{
		int v=edge[i].to;
		if(v==father)continue;
		dfs2(v,u);
	}
	memset(vis2,0,sizeof(vis2));
	dfs3(u,father);
	for(int i=0;i<=n;i++)
		if(!vis2[i])
		{
			sum+=i;
			break;
		}
	
	return;
}
int max(int a,int b)
{
	if(a>b)return a;
	return b;
}
void dfs(int deep)
{
	if(deep==n+1)
	{
		sum=0;
		tot++;
		dfs2(1,0);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		vis[deep]=i;
		dfs(deep+1);
	}
	return;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		cnt=0;
		memset(head,0,sizeof(head));
		for(int i=1;i<n;i++)
		{
			cin>>p[i];
			add(p[i],i+1);
			add(i+1,p[i]);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
