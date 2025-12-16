#include<bits/stdc++.h>
using namespace std;
int head[8004],nxt[8004],to[8004],size[8004],son[8004][2],f[8004],tot=0,n,m;
void add_edge(int u,int v)
{
	nxt[++tot]=head[u];
	to[tot]=v;
	head[u]=tot;
}
void dfs1(int u)
{
	int i,v;
	size[u]=1;
	for(i=head[u];i;i=nxt[i])
	{
		v=to[i];
		dfs1(v);
		//printf("%d :::%d\n",u,v);
		size[u]+=size[v];
		if(size[v]>son[u][0])
		{
			son[u][0]=size[v];
			son[u][1]=v;
		}
	}
	//printf("%d ()()%d\n",u,size[u]);
}
void dfs2(int u)
{
	int i,v,flag=1;
	for(i=head[u];i;i=nxt[i])
	{
		v=to[i];
		if(size[v]!=1)
			dfs2(v);
		else
		{
			if(flag)
			{
				f[v]=1;
				flag=0;
			}
			else
				f[v]=0;
		}
	}
	if(size[son[u][1]]==1)
		f[u]=size[u];
	else
		f[u]=f[son[u][1]]+1;
}
int dfs3(int u)
{
	int i,v,ans=f[u];
	//printf("%d:%d %d\n",u,f[u],size[u]);
	for(i=head[u];i;i=nxt[i])
	{
		v=to[i];
		ans+=dfs3(v);
	}
	return ans;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,u,i;
	long long ans=1;
	scanf("%d",&t);
	while(t--)
	{
		memset(head,0x00,sizeof(head));
		memset(nxt,0x00,sizeof(nxt));
		memset(size,0x00,sizeof(size));
		memset(son,0x00,sizeof(son));
		memset(f,0x00,sizeof(f));
		tot=0;
		scanf("%d %d",&n,&m);
		for(i=2;i<=n;++i)
		{
			scanf("%d",&u);
			add_edge(u,i);
		}
		dfs1(1);
		dfs2(1);
		printf("%d\n",dfs3(1));
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
