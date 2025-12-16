#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <set>
using namespace std;
#define ll long long
#define N 8010
int n,m,p[N];
ll ans;
struct Star
{
	int next,to;
}e[N<<1];
int head[N],cnt;
void add(int u,int v)
{
	e[++cnt].next=head[u];
	e[cnt].to=v;
	head[u]=cnt;
}
int v[N],cnts[N];
int dfs(int u)
{
	int maxx=-1;
	for(int i=head[u];i;i=e[i].next)
	{
		int to=e[i].to;
		if(to==p[u]) continue;
		maxx=max(maxx,dfs(to));
	}
//	cout<<"&&&"<<u<<' '<<maxx<<'\n';
	if(maxx!=-1) v[u]=maxx+1;
	else v[u]=cnts[p[u]],++cnts[p[u]];
	return v[u];
}
set<int> a[N];
set<int> szmerge(set<int> n1,set<int> n2)
{
	set<int> temp;
	for(auto it : n1)
		temp.insert(it);
	for(auto it : n2)
		temp.insert(it);
	return temp;
}
void dfs2(int u)
{
	a[u].insert(v[u]);
	for(int i=head[u];i;i=e[i].next)
	{
		int to=e[i].to;
		if(to==p[u]) continue;
		dfs2(to);
		a[u]=szmerge(a[u],a[to]);
	}
	int temp=0;
//	cout<<u<<" has "<<a[u].size()<<'\n';
//	for(auto it : a[u])
//		cout<<it<<' ';
//	cout<<'\n';
	for(auto it : a[u])
		if(it!=temp)
		{
//			cout<<"it:"<<it<<' '<<temp<<'\n';
			ans+=temp;
			return;
		}
		else ++temp;
	ans+=temp;
//	cout<<"so we have ans: "<<ans<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		cnt=0;
		for(int i=1;i<=n;++i) head[i]=0;
		for(int i=2;i<=n;++i)
			cin>>p[i],add(i,p[i]),add(p[i],i);
		dfs(1);
		dfs2(1);
		cout<<ans<<'\n';
		ans=0;
		for(int i=1;i<=n;++i)
			v[i]=cnts[i]=0;
		for(int i=1;i<=n;++i)
			a[i].clear();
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
