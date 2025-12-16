#include<bits/stdc++.h>
#define LL long long
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
using namespace std;
LL n,m,sz[8010],mc[8010],su,a[8010];
vector<LL>e[8010];
void dfs(LL u)
{
	bool ff=0,fff=0;
	for(LL i:e[u])
	{
		dfs(i);
		sz[u]+=sz[i];
		if(sz[mc[u]]<sz[i])mc[u]=i;
		if(sz[i]!=1)ff=1;
		if(sz[i]==1)fff=1;
	}
	if(!e[u].size())return;
	if(!ff&&fff)
	{
		LL o=0;
		for(LL i:e[u])
		{
			a[i]=o++;
		}
		a[u]=o;
		su+=o+1;
		return;
	}
	if(ff&&!fff)
	{
		a[u]=a[mc[u]]+1;
		su+=a[u]+1;
		return;
	}
	if(ff&&fff)
	{
		for(LL i:e[u])
		{
			if(a[i]==-1)a[i]=0;
		}
		a[u]=a[mc[u]]+1;
		su+=a[u]+1;
		return;
	} 
}
void sol()
{
	cin>>n>>m;
	rep(i,1,n,1)
	{
		e[i].clear();
		sz[i]=1;
		mc[i]=0;
		a[i]=-1;
	}
	LL x;
	rep(i,2,n,1)
	{
		cin>>x;
		e[x].push_back(i);
	}
	su=0;
	dfs(1);
	rep(i,1,n,1)
	{
		su+=(a[i]==0);
	}
	cout<<su<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	LL T;
	cin>>T;
	while(T--)sol();
	return 0;
}
