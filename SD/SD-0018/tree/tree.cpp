#include<bits/stdc++.h>
using namespace std;

#define N 8010
#define il inline

int T, n, m, fa[N];
vector <int> e[N];

il void reset()
{
	for( int i = 1; i <= n; i ++ ) e[i].resize( 0 );
}

il void add( int x, int y ) { e[x].push_back( y ); }

il void chkmax( int &x, int y ) { x = max( x, y ); }

struct sub1 {
	#define M 400
	
	int f[M][M][M], siz[M], mxsiz[M], dep[M], res, t[M][M];
	bitset <M> vis[M][M], tvis[M];
	
	void dfs1( int x )
	{
		for( int i = 0; i <= siz[x]; i ++ )
			for( int j = 0; j <= siz[x]; j ++ ) f[x][i][j] = 0, vis[x][i][j] = 0;
			
		f[x][0][1] = 0; f[x][1][0] = 0; vis[x][0][1] = vis[x][1][0] = 1;
		siz[x] = 1; mxsiz[x] = 1; dep[x] = dep[fa[x]] + 1;
		for( int v : e[x] )
		{
			dfs1( v );
			for( int i = 0; i <= mxsiz[x]; i ++ )
				for( int j = 0; j <= siz[x]; j ++ )
					if( vis[x][i][j] )
					{
						for( int k = 0; k <= siz[v]; k ++ )
							for( int l = 0; l <= siz[v]; l ++ )
								if( vis[v][k][l] )
									chkmax( t[max( i, k )][j + l], f[x][i][j] + f[v][k][l] ), tvis[max( i, k )][j + l] = 1;
					}
//			cout << x << " -> " << v << " : " << endl;
//			for( int i = 0; i <= siz[x]; i ++ )
//				for( int j = 0; j <= siz[x]; j ++ )
//					if( vis[x][i][j] ) cout << x << " " << i << " " << j << " : " << f[x][i][j] << endl;
			siz[x] += siz[v]; chkmax( mxsiz[x], siz[v] );
			for( int i = 0; i <= mxsiz[x]; i ++ )
				for( int j = 0; j <= siz[x]; j ++ )
					if( tvis[i][j] ) chkmax( f[x][i][j], t[i][j] ), vis[x][i][j] = 1, t[i][j] = 0, tvis[i][j] = 0;
		}
		for( int i = 0; i <= mxsiz[x]; i ++ )
			for( int j = 1; j <= siz[x]; j ++ )
				if( vis[x][i][j] )
				{
					for( int k = 1; k <= j; k ++ )
						chkmax( f[x][i + k][j - k], f[x][i][j] ), vis[x][i + k][j - k] = 1;
				}
		for( int i = 0; i <= siz[x]; i ++ )
			for( int j = 0; j <= siz[x]; j ++ )
				if( vis[x][i][j] ) f[x][i][j] += i;
	}
	
	il void sol()
	{
		dfs1( 1 ); res = 0;
		for( int i = 0; i <= n; i ++ ) res = max( res, f[1][i][0] );
		cout << res << endl;
	}
	
} sub1;

int main()
{
	ios::sync_with_stdio( 0 );
	cin.tie( 0 );
	freopen( "tree.in", "r", stdin );
	freopen( "tree.out", "w", stdout );
	cin >> T;
	while( T -- )
	{
		cin >> n >> m; reset();
		for( int i = 2; i <= n; i ++ )
		{
			cin >> fa[i];
			add( fa[i], i );
		}
		if( n <= 360 ) sub1.sol();
	}
	return 0;
}
