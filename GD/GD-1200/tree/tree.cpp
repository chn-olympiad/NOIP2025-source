#include<bits/stdc++.h>
using namespace std;
long long n,m,p[10010],ans=0,val[10010],p2[10010];
vector <long long> edge[10010];
struct node{
	long long ret=0;
	bool vis[20]={0};
};
node count(long long num)
{
	node ret;
	ret.vis[val[num]]=true;
	for(long long v:edge[num])
	{
		node fh=count(v);
		ret.ret+=fh.ret;
		for(long long i=0;i<n;i++)
		{
			ret.vis[i]=(ret.vis[i]||fh.vis[i]);
		}
	}
	for(long long i=0;i<=n;i++)
	{
		if(ret.vis[i]==false)
		{
			ret.ret+=i;
			break;
		}
	}
	return ret;
}
void find(long long num)
{
	if(num==n+1)
	{
		long long re=count(1).ret;
		if(re>ans)
		{
			ans=re;
			for(long long i=1;i<=n;i++)
			{
				p2[i]=val[i];
			}
		}
		return;
	}
	for(long long i=0;i<n;i++)
	{
		val[num]=i;
		find(num+1);
	} 
}
void solve()
{
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		edge[i].clear();
	}
	for(long long i=2;i<=n;i++)
	{
		scanf("%lld",&p[i]);
		edge[p[i]].emplace_back(i);
	}
	find(1);
	printf("%lld\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long t;
	scanf("%lld",&t);
	while(t--)
	{
		solve();
	}
}
