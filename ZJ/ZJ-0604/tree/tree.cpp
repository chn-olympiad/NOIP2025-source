#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
const int N=8005;
int T,n,m,cnt=1,head[N];
int size[N],ans[N];
struct node
{
	int next,to;
}edge[N<<1];
inline void add_edge(int u,int v)
{
	edge[cnt].to=v;
	edge[cnt].next=head[u];
	head[u]=cnt++;
}
void dfs(int now,int pre)
{
	size[now]=1;ans[now]=1;
	for(int i=head[now];i;i=edge[i].next)
	{
		int ver=edge[i].to;
		if(ver==pre) continue;
		dfs(ver,now);
		size[now]+=size[ver];
		ans[now]+=ans[ver];
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		cnt=1;
		memset(head,0,sizeof(head));
		scanf("%d%d",&n,&m);
		for(int i=2,u;i<=n;i++)
		{
			scanf("%d",&u);
			add_edge(i,u);
			add_edge(u,i);
		}
		dfs(1,0);
		printf("%d",ans[1]);
	}
	return 0;
}
//chzx_lfw AK IOI!!!!!
