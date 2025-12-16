#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#define LOCAL
using namespace std;
const int N=8e3+10;
int rd()
{
	int s=0,g=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')g=-1;c=getchar();}
	while(isdigit(c)){s=(s<<3)+(s<<1)+(c-'0');c=getchar();}
	return s*g;
}
void wt(int x)
{
	if(x<0){putchar('-');x=-x;}
	if(x>9){wt(x/10);}
	putchar(x%10+'0');
	return ;
}
int t;
int n,m;
int a[N];
int st[N];
int fa[N];
int ans,res;
int head[N],tot;
struct Edge
{
	int to,nxt;
}e[N<<1];
void add_Edge(int u,int v)
{
	e[++tot].nxt=head[u];
	e[tot].to=v;
	head[u]=tot;
}
void dfs2(int u,int f,int r)
{
	st[a[u]]++;
	for(int i=head[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		if(v==f)continue;
		dfs2(v,u,r);
	}
	int tmp=0;
	while(st[tmp])tmp++;
	if(u==r)res+=tmp;
}
void dfs1(int stp)
{
	if(stp==n+1)
	{
		res=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=9;j++)st[j]=0;
			dfs2(i,fa[i],i);
		}
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		a[stp]=i;
		dfs1(stp+1);
	}
}
int main()
{
	#ifdef LOCAL
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
	#endif
	int T=rd();
	while(T--)
	{
		n=rd();m=rd();
		for(int i=2;i<=n;i++)
		{
			fa[i]=rd();
			add_Edge(i,fa[i]);
			add_Edge(fa[i],i);
		}
		ans=res=0;
		dfs1(1);
		wt(ans),puts("");	
	}
	#ifdef LOCAL
		fclose(stdin);
		fclose(stdout);
	#endif 
	return 0;
} 
