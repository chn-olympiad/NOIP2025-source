#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,m,n,son[N],a[N],col[N],cnt,head[N],f[N];
struct edge{int to,nxt;}e[N];
bool lf[N];
void add(int u,int v)
{
	e[++cnt]={v,head[u]};
	head[u]=cnt;
}
void dfs(int u)
{
	int tot=0,maxn=-1;
	for(int i=head[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(lf[v])
		{
			col[v]=tot++;
			if(tot==1) f[v]=1;
			else f[v]=0;
		}
		else dfs(v);
		maxn=max(maxn,col[v]);
	}
	col[u]=maxn+1;
	if(lf[u]) f[u]=col[u]==0?1:0;
	else f[u]=col[u]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		memset(head,0,sizeof(head));
		cnt=0;
		memset(son,0,sizeof(son));
		memset(col,0,sizeof(col));
		memset(lf,0,sizeof(lf));
//		if(m==n-1)
//		{
//			int sum=n*(n+1)/2;
//			printf("%d\n",sum);
//			continue;
//		}
		for(int i=2,fa;i<=n;i++)
		{
			scanf("%d",&fa);
			add(fa,i);
			son[fa]++;
		}
		for(int i=1;i<=n;i++) lf[i]=(son[i]==0);
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++) ans+=f[i];
		cout<<ans<<endl;
	}
	return 0;
}
