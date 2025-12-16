#include<bits/stdc++.h>
using namespace std;

#define N 5010
#define il inline
#define int long long
const int mod = 998244353;

int typ, T, n, m, a[N];

il void add( int &x, int y ) { x = (x + y) % mod; }

struct sub1 {
	
	int b1[N], b2[N], tot1, tot2, res;
	
	il void sol()
	{
		res = 0;
		for( int S = 0, s, mx; S < (1 << n); S ++ )
		{
			tot1 = tot2 = 0;
			for( int i = 1; i <= n; i ++ )
				if( (S >> (i - 1)) & 1 ) b1[++tot1] = a[i];
				else b2[++tot2] = a[i];
			sort( b1 + 1, b1 + tot1 + 1 ); reverse( b1 + 1, b1 + tot1 + 1 );
			sort( b2 + 1, b2 + tot2 + 1 ); reverse( b2 + 1, b2 + tot2 + 1 );
			s = 0; mx = 0;
			for( int i = 1, j = 1, tem = m; i <= tot1 || j <= tot2; )
			{
				if( tem == 0 ) break;
				if( tem == 1 )
				{
					if( i <= tot1 ) s += b1[i];
					break;
				}
				if( j > tot2 || b1[i] * 2ll > b2[j] ) s += b1[i], tem --, i ++;
				else s += b2[j], tem -= 2, j ++;
			}
			for( int i = 1; i <= tot1; i ++ ) b1[i] += b1[i - 1];
			for( int i = 1; i <= tot2; i ++ ) b2[i] += b2[i - 1];
			mx = b1[min( tot1, m )];
			for( int i = 1; i <= tot2 && i * 2 <= m; i ++ )
				mx = max( b2[i] + b1[min( tot1, m - i * 2 )], mx );
			if( mx == s ) res ++; 
//			if( s > mx ) cerr << "!!! " << mx << " " << s << endl;
		}
		cout << res << endl;
	}
} sub1;

struct sub2 {
	
	int res;
	
	il bool chk()
	{
		for( int i = 2; i <= n; i ++ ) 
			if( a[i] != a[i - 1] ) return 0;
		return 1;
	}
	
	il void sol()
	{
		res = 1;
		for( int i = 1; i <= n; i ++ ) res = res * 2ll % mod;
		cout << res << endl;
	}
} sub2;

signed main()
{
	freopen( "sale.in", "r", stdin );
	freopen( "sale.out", "w", stdout );
	cin >> typ >> T;
	while( T -- )
	{
		cin >> n >> m;
		for( int i = 1; i <= n; i ++ ) cin >> a[i], a[i] <<= 1;
		if( n <= 10 ) sub1.sol();
		else if( sub2.chk() ) sub2.sol();
	}
	return 0;
}
