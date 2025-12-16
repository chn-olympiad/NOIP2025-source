#include<cstdio>
#include<iostream>
#include<cstring>
using namespace std;
int n,m,tot,ans,res;
bool f;
const int N=8e3+10;
bool used[N];
int head[N],p[N],a[N];
struct Edge
{
	int nxt,to;
}e[N];
void add(int x,int y)
{
	e[++tot]={head[x],y};
	head[x]=tot;
	return;
}
void dg(int c,int l)
{
	used[a[c]]=true;
	for(int i=head[c];i;i=e[i].nxt)
	{
		int d=e[i].to;
		if(d!=l) dg(d,c);
	}
	return;
}
void cal(int c,int l)
{
	dg(c,l);
	for(int i=0;i<n;i++)
		if(!used[i])
		{
			res+=i;
			return;
		}
	return;
}
void dfs(int x)
{
	if(x>n)
	{
		res=0;
		for(int i=1;i<=n;i++) 
		{
			memset(used,false,sizeof(used));
			cal(i,p[i]);
		}
		ans=max(ans,res);
	}
	else
	{
		for(int i=0;i<n;i++)
		{
			a[x]=i;
			dfs(x+1);
		}
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		tot=ans=0;
		memset(head,0,sizeof(head));
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			add(p[i],i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}

