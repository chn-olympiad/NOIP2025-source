#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10,inf=0x3f3f3f3f;
int t,n,m,p[N],idx[N],ans;
vector<int>mp[N];
void dfs(int x)
{
	bool cnt=false;
	int maxx=0,id=0;
	priority_queue<int,vector<int>,greater<int> >q;
	for(int i=0;i<mp[x].size();i++)
	{
		int y=mp[x][i];
		if(mp[y].empty()){ q.push(inf),id++;continue;}
		dfs(y);
		q.push(idx[y]);
	}
	int mexx=q.top();
	if(mexx==inf)
	{
		idx[x]=q.size();
		ans+=idx[x]+2;
		return;
	}
	q.pop();
	while(q.size())
	{
		if(q.top()==inf) mexx++;
		else mexx=max(mexx,q.top());
		q.pop();
	}
	idx[x]=mexx+1;
	ans+=idx[x]+1;
	return;
}
void simple_work()
{
	dfs(1);
	printf("%d\n",ans);
	return;
}
void work()
{
	ans=0;
	memset(idx,0,sizeof idx);
	for(int i=1;i<=n;i++) mp[i].clear();
	scanf("%d%d",&n,&m);
	for(int i=1;i<n;i++) scanf("%d",&p[i]),mp[p[i]].push_back(i+1);
	simple_work();
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--) work();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12*/

