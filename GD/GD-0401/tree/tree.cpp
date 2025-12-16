#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=8003;
ll Q,n,m;
ll fat[N];
vector<ll>G[N];
ll a[N],b[N],ret,ans;
bitset<361>bit[N];
void dfs(ll u,ll fa)
{
	bit[u].set(a[u],0);
	for(auto v:G[u])
	{
		if(v==fa)continue;
		dfs(v,u);
		bit[u]=bit[u]&bit[v];
	}
	b[u]=bit[u]._Find_first();
}
void fl(ll id)
{
	if(id==n+1)
	{
		ret=0;
		for(int i=1;i<=n;i++)
		bit[i].set();
		dfs(1,0);
		/*
		for(int i=1;i<=n;i++)
		cout<<bit[i]<<" ";
		puts("");
		for(int i=1;i<=n;i++)
		cout<<a[i]<<" ";
		puts("");
		for(int i=1;i<=n;i++)
		cout<<b[i]<<" ";
		puts("");*/
		for(int i=1;i<=n;i++)
		ret+=b[i];
		ans=max(ans,ret);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a[id]=i;
		fl(id+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	scanf("%lld",&Q);
	while(Q--)
	{
		for(int i=1;i<=n;i++)
		G[i].clear();
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%lld",&fat[i]);
			G[i].push_back(fat[i]);
			G[fat[i]].push_back(i);
		}
		ans=0;
		fl(1);
		printf("%lld\n",ans);
	}
	return 0;
}
