#include<bits/stdc++.h>
using namespace std;
const int MAXN=8e3+10;
int T,n,m;
struct edges{
	int v,nxt;
}e[MAXN];
int head[MAXN],tot;
void add(int u,int v)
{
	e[++tot].v=v;
	e[tot].nxt=head[u];
	head[u]=tot;
}
int val[MAXN],ans,siz;
int deep[MAXN],d[MAXN];
void dfs(int x,int father)
{
	int flag=0;
	deep[x]=deep[father]+1;
	int maxn=0;
	for(int i=head[x];i;i=e[i].nxt)
	{
		int v=e[i].v;
		flag++;
		dfs(v,x);
		maxn=max(maxn,val[v]);
	}
	if(!flag)
	{
		d[father]++;
		return ;
	}
	if(d[x]==flag) ans++,d[x]--;
	val[x]=maxn+1+d[x];
	ans+=val[x]+1;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		memset(head,0,sizeof(head));
		memset(deep,0,sizeof(deep));
		memset(val,0,sizeof(val));
		memset(d,0,sizeof(d));
		ans=tot=0;
		scanf("%d %d",&n,&m);
		for(int i=2,fa;i<=n;i++)
		{
			scanf("%d",&fa);
			add(fa,i);
		}
		dfs(1,0);
		printf("%d\n",ans);
	}
	return 0;
}
