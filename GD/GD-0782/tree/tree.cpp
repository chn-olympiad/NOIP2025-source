#include<bits/stdc++.h>
using namespace std;
int t,n,m,head[10005],pre[20005],net[20005],id,s[10005],son[10005],sum;
string f,title="tree";
void link(int x,int y)
{
	pre[++id]=head[x];
	head[x]=id;
	net[t]=y;
	return;
}
void dfs(int x,int fa)
{
	int maxl=0;
	priority_queue<pair<int,int>>q;
	for(int i=head[x];i;i=pre[i])q.push(make_pair(son[net[i]],net[i]));
	while(!q.empty())
	{
		int k=q.top().second;
		q.pop();
		if(!son[k])
		{
			s[k]=++maxl;
			continue;
		}
		dfs(k,x);
		maxl=max(s[k],maxl);
	}
	s[x]=maxl+1;
	return;
}
int main()
{
//	cin>>f;
	freopen((title+f+".in").c_str(),"r",stdin);
	freopen((title+".out").c_str(),"w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			link(x,i),son[x]++;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++)
		{
			sum+=s[i]+1;
			s[i]=son[i]=head[i]=0;
		}
		printf("%d\n",sum);
		id=sum=0;
	}
}
