#include<bits/stdc++.h>
using namespace std;
const int N=1145141;
int a[N];
struct node{
	int ne,to;
}t[N];
int cnt=0,head[N],siz[N],deep[N],son[N],den[N],ad[N];
long long ans[N],s[N],ans1=0;
void add(int u,int v)
{
	cnt++;
	t[cnt].to=v;
	t[cnt].ne=head[u];
	head[u]=cnt;
}
void dfs1(int now,int fa)
{
	if(now==1)
	  deep[now]=0;
	else
	  deep[now]=deep[fa]+1;
	siz[now]=1;
	for(int i=head[now];i;i=t[i].ne)
	{
		int v=t[i].to;
		if(v==fa)
		  continue;
		dfs1(v,now);
		den[now]=max(den[now],max(den[v],deep[v]));
		siz[now]+=siz[v];
	}
}
void dfs2(int now,int fa)
{
	int p,made=0,masiz=0;
	for(int i=head[now];i;i=t[i].ne)
	{
		int v=t[i].to;
		if(v==fa)
		  continue;
		if(den[v]>made)
		{
		    p=v;
			made=den[v];
			masiz=siz[v];
		}
		else if(den[v]==made&&siz[v]>masiz)
		{
			p=v;
			made=den[v];
			masiz=siz[v];
		}
	}
	son[now]=p;
	for(int i=head[now];i;i=t[i].ne)
	{
		int v=t[i].to;
		if(v==fa)
		  continue;
		dfs2(v,now);
		}
	}

void dfs3(int now,int fa,int ho)
{
	s[now]=0;
	for(int i=head[now];i;i=t[i].ne)
	{
		int v=t[i].to;
		if(v==fa)
		{
			continue;
		}
		if(v==son[now])
		{
			dfs3(v,now,ho);
		}
		else
		  dfs3(v,now,v);
		
	}
	s[now]=s[son[now]]+1;
	for(int i=head[now];i;i=t[i].ne)
	{
		int v=t[i].to;
		if(v==fa)
		{
			continue;
		}
		if(v==son[now])
		{
			continue;
		}
		if(ans[v]<=siz[v]*(deep[v]-deep[ho]))
		{
			s[now]+=siz[v];
			ad[v]=1;
		}
		
	}
	ans[now]=s[now]+1;
}
void cx(int now,int fa)
{
	if(ad[now]==1)
	  return ;
	ans1+=ans[now];
	for(int i=head[now];i;i=t[i].ne)
	{
		int v=t[i].to;
		if(v==fa||ad[v]==1)
		  continue;
		cx(v,now);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T)
	{
		T--;
		cnt=0;
		ans1=0;
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			head[i]=0;
			son[i]=deep[i]=den[i]=ad[i]=0;
			siz[i]=0;
		}
		  
		for(int i=1;i<n;i++)
		{
			scanf("%d",&a[i]);
			add(i,a[i]);
			add(a[i],i);
		}
		if(m<=2)
		{
			printf("%lld\n",n*2);
		}
		dfs1(1,0);
		dfs2(1,0);
		dfs3(1,0,1);
		cx(1,0);
		printf("%lld\n",ans1);
	}
	return 0;
 } 
