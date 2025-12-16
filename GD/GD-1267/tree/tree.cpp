//code by 201012280925LSY
#include<bits/stdc++.h>
using namespace std;
const long long N=8010;
long long T,n,m,p[N],cnt,step,head[N],no[N],siz[N],answer;
struct Edge
{
	long long nxt;
	long long v;
}edge[N<<1];
void add(long long u,long long v)
{
	cnt++;
	edge[cnt].nxt=head[u];
	edge[cnt].v=v;
	head[u]=cnt;
	return;
}
void DFS(long long x,long long fa)
{
	siz[x]=1;
	for(int i=head[x];i;i=edge[i].nxt)
	{
		long long v=edge[i].v;
		if(v!=fa)
		{
			DFS(v,x);
			siz[x]+=siz[v];
		}
	}
	return;
}
void dfs(long long x,long long fa)
{
	long long maxx=0;
	for(int i=head[x];i;i=edge[i].nxt)
	{
		long long v=edge[i].v;
		if(v!=fa)
		{
			maxx=siz[maxx]<siz[v]?v:maxx;
		}
	}
	if(maxx)dfs(maxx,x);
	for(int i=head[x];i;i=edge[i].nxt)
	{
		long long v=edge[i].v;
		if(v!=fa)
		{
			if(v!=maxx)dfs(v,x);
		}
	}
	no[x]=step;
	step++;
//	cout<<x<<":"<<no[x]<<" ";
	if(step==siz[x])
	{
//		cout<<step;
		answer+=step;
	}
//	cout<<"\n";
	return;
}
void init()
{
	for(int i=1;i<=n;i++)head[i]=0;
	for(int i=1;i<=cnt;i++)
	{
		edge[i].nxt=edge[i].v=0;
	}
	cnt=0;
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		answer=0;
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			add(i,p[i]);
			add(p[i],i);
		}
		answer=0;
		step=0;
		DFS(1,0);
		dfs(1,0);
		cout<<answer<<"\n";
	}
	return 0;
}

