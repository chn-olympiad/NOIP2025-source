#include<bits/stdc++.h>
using namespace std;
int t,n,m,head[8010],tot,siz[8010],a[8010],ans;
bool v[8010];
struct node
{
	int to,nex;
} edge[100010];
void add(int x,int y)
{
	edge[++tot].nex=head[x];
	edge[tot].to=y;
	head[x]=tot;
}
void bj(int x,int fa)
{
	v[a[x]]=1;
	for(int i=head[x];i;i=edge[i].nex)
	{
		if(edge[i].to==fa)
		continue;
		bj(edge[i].to,x);
	}
}
int dfs(int x,int fa)
{
	int sum=0;
	for(int i=head[x];i;i=edge[i].nex)
	{
		if(edge[i].to==fa)
		continue;
		sum+=dfs(edge[i].to,x);
	}
	for(int i=0;i<=n;i++)
	v[i]=0;
	bj(x,fa);
//	cerr<<x<<' '<<sum<<endl;
	for(int i=0;i<=n;i++)
	if(!v[i])
	return sum+i;
}
void Dfs(int x)
{
	if(x>n)
	{
		ans=max(ans,dfs(1,0));
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a[x]=i;
		Dfs(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		memset(head,0,sizeof head);
		tot=0;
		for(int i=2;i<=n;i++)
		{
			int p;
			scanf("%d",&p);
			add(i,p),add(p,i);
		}
		ans=0;
		Dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
