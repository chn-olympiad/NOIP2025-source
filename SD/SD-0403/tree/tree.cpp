#include<bits/stdc++.h>
using namespace std;
int n,m,t,a;
const int MAXN=16010;
struct edge
{
	int n,t;
}e[MAXN<<2];
int head[MAXN],p;
void add(int u,int v)
{
	e[++p].t=v;
	e[p].n=head[u];
	head[u]=p;
}
int cld[MAXN],d[MAXN];
int maxn[MAXN];
void dfs(int u,int fa)
{
	cld[u]=1;
	d[u]=d[fa]+1;
	for(int i=head[u];i;i=e[i].n)
	{
		int v=e[i].t;
		if(v!=fa)
		{
			dfs(v,u);
			cld[u]+=cld[v];
		}
	}
	maxn[d[u]]=max(maxn[d[u]],cld[u]);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>a,add(i,a),add(a,i);
		dfs(1,0);
		long long ans=0;
		for(int i=1;i<=m+1;i++)ans+=maxn[i];
		cout<<ans<<endl;
		memset(e,0,sizeof(e));
		memset(head,0,sizeof(head));
		memset(maxn,0,sizeof(maxn));
		memset(cld,0,sizeof(cld));
		memset(d,0,sizeof(d));
		p=0;
	}
}
