#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5005,mod=998244353;
int t,n,m,x,f[M],bj[M],maxx,dep[M];
ll sum,he,ans;
vector<int> g[M],p[10]; 
void dfs(int x)
{
	p[x].clear();
	p[x].push_back(f[x]);
	for(int v:g[x])
	{
		dfs(v);
		for(int w:p[v])p[x].push_back(w);
	}
	for(int v:p[x])bj[v]=1;
	for(int i=0;i<=n;++i)
		if(!bj[i])
		{
			he+=i;
			break;
		}
	for(int i=0;i<=n;++i)bj[i]=0;
}
void qpl(int x)
{
	if(x==n+1)
	{
		he=0;
		dfs(1);
		ans=max(ans,he);
		return;
	}
	for(int i=0;i<n;++i)
	{
		f[x]=i;
		qpl(x+1);
	}
}
void dfs1(int x,int sd)
{
	dep[x]=sd;
	maxx=max(maxx,sd);
	for(int v:g[x])
		dfs1(v,sd+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)g[i].clear();
		for(int i=2;i<=n;++i)
		{
			scanf("%d",&x);
			g[x].push_back(i);
		}
		if(n<=7)
		{
			ans=0;
			qpl(1);
			printf("%lld\n",ans);
			continue;
		}
		maxx=ans=0;
		dfs1(1,1);
		for(int i=1;i<=n;++i)
			ans+=maxx-dep[i]+1;
		printf("%lld\n",ans);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
