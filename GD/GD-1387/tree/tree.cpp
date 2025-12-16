#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<fstream>
using namespace std;
int t,n,m,k,w_ans,w_fa[8005],w_head[8005],w_down[8005],w_dep[8005],w_size[8005],w_heavy[8005],w_sum[8005];
struct node{
	int w_next,w_to;
}w_edge[16005];
void w_add(int u,int v)
{
	w_edge[++k]={w_head[u],v};
	w_head[u]=k;
}
void w_dfs(int u)
{
	w_dep[u]=w_dep[w_fa[u]]+1;
	w_down[u]=1;
	w_heavy[u]=0;
	w_sum[u]=0;
	w_size[u]=1;
	for(int i=w_head[u];i;i=w_edge[i].w_next)
	{
		if(w_edge[i].w_to==w_fa[u])
			continue;
		w_dfs(w_edge[i].w_to);
		w_size[u]+=w_size[w_edge[i].w_to];
		w_sum[u]+=w_down[w_edge[i].w_to];
		w_down[u]=max(w_down[u],w_down[w_edge[i].w_to]+1);
		if(w_size[w_edge[i].w_to]>w_size[w_heavy[u]])
			w_heavy[u]=w_edge[i].w_to;
	}
	w_sum[u]+=w_down[u];
}
void w_dfs_0(int u)
{
	if(w_sum[w_heavy[u]]<w_dep[u]*w_size[w_heavy[u]])
		w_ans=w_ans+w_dep[u]*w_size[w_heavy[u]]-w_sum[w_heavy[u]];
	for(int i=w_head[u];i;i=w_edge[i].w_next)
	{
		if(w_edge[i].w_to==w_fa[u])
			continue;
		w_dfs_0(w_edge[i].w_to);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d %d",&n,&m);
		k=0;
		for(int i=1;i<=n;i++)
			w_head[i]=0;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",w_fa[i]);
			w_add(i,w_fa[i]);
			w_add(w_fa[i],i);
		}
		w_dfs(1);
		w_ans=w_sum[1]; 
		printf("%d\n",w_sum[1]);
	}
	return 0;
}
