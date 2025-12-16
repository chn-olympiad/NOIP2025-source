#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
#include <map>
using namespace std;
const int N=20;
int n,id,head[N],d[N],h,a[N],ans;
int flag[N];
struct edge
{
	int v,nx;
}e[N];

void add(int u,int v)
{
	id++;
	e[id].v=v;
	e[id].nx=head[u];
	head[u]=id; d[u]++;
}

void init()
{
	int v;
	scanf("%d%d",&n,&h); id=0;
	memset(head,0,sizeof(head));
	memset(d,0,sizeof(d));
	for(int i=2;i<=n;i++)
	{
		scanf("%d",&v);
		add(v,i);
	}
}

void calc()
{
	int res=0;
	for(int i=1;i<=n;i++)
	{
		int t=flag[i],j=0;
		while (t&1){j++;j>>=1;}
		res+=j;
	}
	ans=max(res,ans);
}

int calc(int x)
{
	int i=0; x>>=1;
	while((x&1)!=0){i++;x>>=1;}
	return i;
}

int build(int u)
{
	int res=0;
	flag[u]=a[u];
	for(int i=head[u];i!=0;i=e[i].nx)
	{
		res+=build(e[i].v);
		flag[u]|=flag[e[i].v];
	}
	res+=calc(flag[u]);
	return res;
}

void dfs(int u)
{
	if(u>n){ans=max(build(1),ans);return;}
	for(int i=0;i<n;i++)
	{
		a[u]|=(1<<i);
		dfs(u+1);
		a[u]=0;
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while (T--)
	{
		init(); ans=0;
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
