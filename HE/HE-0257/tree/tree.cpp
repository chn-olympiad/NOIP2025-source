#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int T,n,m,ans,f[N],dep[N],siz[N];
vector<int>g[N];
void dfs( int u , int fa )
{
	dep[u]=dep[fa]+1,siz[u]=1;
	int maxn=-1;
	for( int i=0 ; i<g[u].size() ; i++ )
	{
		int v=g[u][i];
		if( v==fa )  continue;
		dfs( v , u );
		siz[u]+=siz[v];
		maxn=max( maxn , siz[v] );
	}
	if( dep[u]==m-1 )  ans+=siz[u]+( g[u].size()!=0 );
	else  ans+=maxn+1;
}
signed main()
{
	freopen( "tree.in" , "r" , stdin );
	freopen( "tree.out" , "w" , stdout );
	cin>>T;
	while( T-- )
	{
		cin>>n>>m;
		ans=0,dep[0]=-1;
		for( int i=2 ; i<=n ; i++ )
			cin>>f[i],g[f[i]].push_back(i);
		dfs( 1 , 0 );
		cout<<ans<<endl;
		for( int i=0 ; i<=n ; i++ )  dep[i]=0,siz[i]=0,g[i].clear();
	}
	return 0;
}
