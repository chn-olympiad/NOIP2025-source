#include<cstdio>//1-2 10pts + 13-14 10pts=20pts
#include<algorithm>
using namespace std;
const int N=8e3+5;
struct edge
{
	int next,to;
}e[N];
int n,m,cnt,ans,in[N],fa[N],col[N],dep[N],siz[N];
bool vis[N];
int read()
{
	int res,f=1;
	char ch;
	while((ch=getchar())<'0'||ch>'9')
	if(ch=='-')
	f=-1;
	res=ch^48;
	while((ch=getchar())>='0'&&ch<='9')
	res=(res<<1)+(res<<3)+(ch^48);
	return res*f;
}
void add(int x,int y)
{
	e[++cnt].next=in[x];
	e[cnt].to=y;
	in[x]=cnt;
}
void src(int u,int val)
{
	int i,v;
	vis[col[u]]=val;
	for(i=in[u];i;i=e[i].next)
	{
		v=e[i].to;
		src(v,val);
	}
}
void dfs(int u)
{
	if(u==n+1)
	{
		int sum=0,i,j;
		for(i=1;i<=n;i++)
		{
			src(i,1);
			for(j=0;;j++)
			if(!vis[j])
			{
				sum+=j;
				break;
			}
			src(i,0);
		}
		ans=max(ans,sum);
		return;
	}
	int i;
	for(i=0;i<=n-1;i++)
	{
		col[u]=i;
		dfs(u+1);
	}
}
void getdep(int u)
{
	int i,v;
	siz[u]=1;
	for(i=in[u];i;i=e[i].next)
	{
		v=e[i].to;
		dep[v]=dep[u]+1;
		getdep(v);
		siz[u]+=siz[v];
	}
}
void solvesp()//m<=2
{
	if(m==1)
	{
		printf("%d\n",n-1);
		return;
	}
	int ans=0,mx=0,i;
	getdep(1);
	for(i=1;i<=n;i++)
	if(dep[i]==1)
	{
		ans+=siz[i]==1?1:siz[i]+1;
		mx=max(mx,siz[i]);
	}
	printf("%d\n",ans+mx+1);
}
void solve()
{
	int i;
	n=read();m=read();cnt=0;
	for(i=1;i<=n;i++)
	in[i]=0;
	for(i=2;i<=n;i++)
	{
		fa[i]=read();
		add(fa[i],i);
	}
	if(m<=2)
	{
		solvesp();
		return;
	}
	ans=0;dfs(1);
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)
	solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
曾经游刃有余的你，在经历了近一年无 OI 训练的文化课生活后， 
现在却只能草草的敲几个暴力便再无办法，在 T2 的字眼间反复挣扎仍束手无措，惟剩叹惋 
你感到的是无奈，还是释然？ 
*/
