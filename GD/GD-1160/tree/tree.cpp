#include<bits/stdc++.h>
using namespace std ;
const int N = 8e3 + 10 ;
#define int long long
int f[N] ;
vector<int> c[N] ;
int e[N] ;
int ans ;
map<int,int> mp ;
int cnt ;
int inf[N] ;
int n ;
void init()
{
	inf[0] = 1 ;
	for(int i = 1 ; i < N ; i++)
		inf[i] = inf[i - 1] * 2 ;
}
void check(int u)
{
	mp[u] = inf[e[u]] ;
	for(auto v : c[u])
	{
		check(v) ;
		mp[u] |= mp[v] ;
	}
	int d = mp[u] ;
	while(d)
	{
		if(d % 2 == 0) break ;
		d /= 2 ;
		cnt++ ;
	}
}
void dfs(int x)
{
	if(x > n)
	{
		mp.clear() ;
		cnt = 0 ;
		check(1) ;
//		if(mp[1] == 255) cout<<"Yes , you are clever\n" ;
		ans = max(ans,cnt) ;
		return ;
	}
	for(int i = 0 ; i < n ; i++)
	{
		e[x] = i ;
		dfs(x + 1) ;
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t ;
	scanf("%lld",&t) ;
	init() ;
	while(t--)
	{
		int m ;
		scanf("%lld%lld",&n,&m) ;
		for(int i = 2 ; i <= n ; i++)
			scanf("%lld",&f[i]) , c[f[i]].push_back(i) ;
		dfs(1) ;
		printf("%lld\n",ans) ;
	}
	return 0 ;
}
