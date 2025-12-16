#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m,t,fa[8005],sz[8005],de[8005];
ll ans=0;
struct edge{
	int to,nxt;
}e[10005];
int cnt,head[8005];
void add(int u,int v)
{
	cnt++;
	e[cnt].to=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
void edgeclear(){cnt=0;memset(head,0,sizeof(head));}
void getsize(int u)
{
	de[u]=1;
	sz[u]=1;
	for(int i=head[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(v==fa[u]) continue;
		getsize(v);
		de[u]=max(de[u],de[v]+1);
		sz[u]+=sz[v];
	}
}
ll solve(int u)
{
	int lon,maxx=-1,maxz=-1;
	for(int i=head[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(v==fa[u]) continue;
		if(de[v]>maxx||(de[v]==maxx&&sz[v]>maxz))
		{
			maxx=de[v];
			lon=v;
		}
	}
	if(maxx==-1) return 1;
	return solve(lon)+sz[u];
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		edgeclear();
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			fa[i]=x;
			add(i,x);
			add(x,i);
		}
		de[1]=0;
		getsize(1);
		cout<<solve(1)<<endl;
	}
	return 0;
}
