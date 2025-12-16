#include<bits/stdc++.h>
using namespace std;
long long t,n,m,w[8005],p[8005],gson[8005],siz[8005],dfn[8005],ans[8005],s[8005],cnt,anss;
vector<long long>edge[8005];
set<long long>l[8005];
bool bz[8005],bz1[8005][8005];
void dfs1(long long o)
{
	siz[o]=1;
	long long mx=0;gson[o]=0;
	for(int v:edge[o])
	{
		dfs1(v);
		siz[o]+=siz[v];
		if(siz[v]>mx) mx=siz[v],gson[o]=v;
	}
}
void dfs(long long o)
{
	l[o].clear();
	if(gson[o])
	{
		dfs(gson[o]);
		for(int g:l[gson[o]]) l[o].insert(g);
	}
	for(int v:edge[o])
	{
		if(v==gson[o]) continue;
		dfs(v);
		for(int g:l[v]) l[o].insert(g);
	}
	l[o].insert(cnt++);
}
void dfs2(long long o)
{
	l[o].clear();
	for(int v:edge[o])
	{
		dfs2(v);
		for(int g:l[v]) l[o].insert(g);
	}
	l[o].insert(w[o]);
}
long long calc()
{
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		long long num=0;
		ans[i]=l[i].size();
		for(int v:l[i])
		{
			if(v!=num){ans[i]=num;break;}
			num++;
		}
		sum+=ans[i];
	}
	return sum;
}
void dfss(long long o)
{
	if(o>n)
	{
		dfs2(1);
		anss=max(anss,calc());
		return ;
	}
	for(int i=0;i<n;i++)
	{
		w[o]=i;
		dfss(o+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)
	{
		cnt=0;anss=0;
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++)scanf("%lld",&p[i]),bz[p[i]]=1,edge[p[i]].push_back(i);
		if(n<=7)
		{
			dfss(1);
		}
		else
		{
			dfs1(1);
			dfs(1);
			anss=calc();
		}
		printf("%lld\n",max(n,anss));
		for(int i=1;i<=n;i++) bz[i]=0;
		for(int i=1;i<=n;i++) edge[i].clear(),l[i].clear();
	}
	return 0;
}/*
1
7 2
1 1 2 2 2 3
*/
