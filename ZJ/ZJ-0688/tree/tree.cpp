#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 998244353, N = 8010 ;
int T;
int n,m;
int f[N],siz[N],dep[N];
int max_dep = 0;
vector<int> G[N];
void dfs(int x)
{
	bool child_is_leaf = 1 ;
	if( G[x].size()==0 ) child_is_leaf = 0 ;
	siz[x] = 1 ;
	max_dep = max(max_dep,dep[x]); 
	for(auto y:G[x])
	{
		if( G[y].size() ) child_is_leaf = 0;
		dep[y] = dep[x] + 1 ;
		dfs(y);
		siz[x] += siz[y] ;
	}
	if( child_is_leaf ) f[x] = siz[x] + 1 ;
	else
	{
		int res = 0 ;
		f[x] = 0 ;
		for(auto y:G[x])
		{
			res = max(res,siz[y]);
			f[x] += f[y];
		}
		f[x] += res + 1 ;
	}
	return ;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{ 
		max_dep = 0 ;
		memset(f,0,sizeof f);
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++)
		{
			int p;
			scanf("%lld",&p);
			G[p].push_back(i);
		} 
		dfs(1); 
		if( max_dep==n-1 ) printf("%lld\n",n*(n+1)/2);  
		else if( max_dep==1 ) printf("%lld\n",n+1);  
		else printf("%lld\n",f[1]);  
	}
	return 0;
}