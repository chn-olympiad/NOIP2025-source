#include <bits/stdc++.h>
using namespace std;
const int MAXN=8010;
int n,m;
int p[MAXN];
struct node
{
	int to,nxt;
} edg[MAXN];
int cnt,hea[MAXN];
void add(int u,int v)
{
	cnt++;
	edg[cnt].to=v;
	edg[cnt].nxt=hea[u];
	hea[u]=cnt;
}
int deg[MAXN];
int a[MAXN],b[MAXN],vis[MAXN];
int ans;
void ddfs(int u)
{
	b[u]=a[u];
	for(int i=hea[u];i;i=edg[i].nxt)
	{
		ddfs(edg[i].to);
		b[u]|=b[edg[i].to];
	}
}
void dfs(int u)
{
	if(u==n+1)
	{
		ddfs(1);
		int res=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				if((b[i]&(1<<j))==0)
					{ res+=j; break;}
		ans=max(ans,res);
		return;
	}
	if(vis[u]) { dfs(u+1); return;}
	for(int i=1;i<=n;i++)
	{
		a[u]=1<<i;
		dfs(u+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		cnt=0;
		for(int i=1;i<=n;i++) deg[i]=hea[i]=0;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			add(p[i],i); deg[p[i]]++;
		}
		if(m==1)
		{
			printf("%d\n",n+1);
			continue;
		}
		vector<int>tmp;
		for(int i=1;i<=n;i++)
			if(!deg[i]) tmp.push_back(i);
		int t=tmp.size(); ans=0;
		for(int s=1;s<(1<<t);s++)
		{
			for(int i=1;i<=n;i++)
				a[i]=vis[i]=b[i]=0;
			for(int i=0;i<t;i++)
				if(s&(1<<i))
				{
					int x=tmp[i];
					a[x]=1; vis[x]=1;
				}
			dfs(1);
		}
		printf("%d\n",ans);
	}
	return 0;
}
