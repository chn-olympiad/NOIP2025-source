#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e4+5;
int T,n,m,p[N],h[N],cnt,dfn[N],siz[N],a[N],gs;
int b[N],ln;
int ans,sum;
struct Edge
{
	int nxt,to;
}e[N*2];
void add(int u,int v)
{
	e[++cnt].to=v;
	e[cnt].nxt=h[u];
	h[u]=cnt;
}
void qs(int i,int j)
{
	int l=i,r=j,mid=b[(i+j)>>1];
	while(i<=j)
	{
		while(b[i]<mid) i++;
		while(b[j]>mid) j--;
		if(i<=j)
		{
			swap(b[i],b[j]);
			i++,j--;
		}
	}
	if(l<j) qs(l,j);
	if(i<r) qs(i,r);
}
void dfs(int u,int fa)
{
	dfn[u]=++gs;
	siz[u]=1;
	for(int i=h[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(v==fa) continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
}
void wk(int u,int fa)
{
	for(int i=h[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(v==fa) continue;
		wk(v,u);
	}
	ln=0;
	for(int i=dfn[u];i<=dfn[u]+siz[u]-1;i++)
	{
		b[++ln]=a[i];
	}
	qs(1,ln);
	int nw=0;
	for(int i=1;i<=ln;i++)
	{
		if(b[i]==nw) nw++;
	}
	sum+=nw;
}
void mk(int x)
{
	if(x>n)
	{
		sum=0;
		wk(1,0);
//		if(a[dfn[1]]==4)
//		{
//			for(int i=1;i<=n;i++)
//				printf("%d %d\n",i,a[dfn[i]]);
//			printf("%d\n",sum);
//		}
//		if(a[dfn[1]]==4&&a[dfn[2]]==3&&a[dfn[3]]==1&&a[dfn[4]]==2&&a[dfn[5]]==0&&a[dfn[6]]==1&&a[dfn[7]]==0)
//			printf("   %d\n",sum);
//		printf("%d\n",sum);
//		for(int i=1;i<=n;i++)
//			printf("%d %d %d %d\n",i,siz[i],dfn[i],a[dfn[i]]);
//		printf("\n\n");
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=max(siz[p[x]],siz[x]);i++)
	{
		a[dfn[x]]=i;
		mk(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
//		if(m==2)
//		{
//			printf("1\n");
//			continue;
//		}
		for(int i=1;i<=n;i++)
			h[i]=0;
		cnt=0;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			add(i,p[i]);
			add(p[i],i);
		}
//		if(m==n-1)
//		{
//			ans=n*(n+1)/2;
//			printf("%d\n",ans);
//			continue;
//		}
		gs=0;
		dfs(1,0);
		sum=ans=0;
//		for(int i=1;i<=n;i++)
//			printf("%d %d\n",i,siz[i]);
		mk(1);
		printf("%d\n",ans);
	}
	return 0;
}
