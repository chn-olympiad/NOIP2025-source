#include<bits/stdc++.h>
using namespace std;

#define N 50010
#define il inline
#define int long long
#define ull unsigned long long
#define ls (x<<1)
#define rs (x<<1|1)
#define mid ((l+r)>>1)
#define lson ls, l, mid
#define rson rs, mid + 1, r
const int INF = 1e16;

bool tes1;

int Q, n, a[N];
struct node{
	int l, r, i;
} que[N];

struct sub1 {
	
	#define M 3010
	
	int s[N], tr[N<<2], b[N], f[M][M];
	ull res[N];
	
	il bool chk() { return (n <= 3000); }
	
	il void push_up( int x ) { tr[x] = max( tr[ls], tr[rs] ); }
	
	void build( int x, int l, int r )
	{
		if( l == r ) return tr[x] = b[l], void();
		build( lson ); build( rson ); push_up( x );
	}
	
	int query( int x, int l, int r, int ll, int rr )
	{
		if( ll <= l && rr >= r ) return tr[x];
		if( rr <= mid ) return query( lson, ll, rr );
		else if( ll > mid ) return query( rson, ll, rr );
		else return max( query( lson, ll, rr ), query( rson, ll, rr ) );
	}
	
	il void sol()
	{
		for( int i = 1; i <= n; i ++ ) s[i] = s[i - 1] + a[i];
		for( int len = 1; len <= n; len ++ )
		{
			for( int i = 1; i <= n; i ++ )
			{
				if( i + len - 1 <= n ) b[i] = s[i + len - 1] - s[i - 1];
				else b[i] = -INF;
			}
			build( 1, 1, n - len + 1 );
			for( int i = 1; i <= n; i ++ )
				f[i][len] = query( 1, 1, n - len + 1, max( 1ll, i - len + 1 ), min( i, n - len + 1 ) );
		}
		for( int i = 1, l, r; i <= Q; i ++ )
		{
			l = que[i].l; r = que[i].r;
			for( int j = 1, mx; j <= n; j ++ )
			{
				mx = -INF;
				for( int k = l; k <= r; k ++ )
					mx = max( mx, f[j][k] );
				res[i] ^= (ull)(j * (ull)mx);
			}
		}
		for( int i = 1; i <= Q; i ++ ) cout << res[i] << '\n';
	}
	
	#undef M
} sub1;

struct sub2 {
	
	#define M 40
	
	int s[N], tr[N<<2], b[N], f[N][M], mxlen;
	ull res[N];
	
	il bool chk()
	{
		for( int i = 1; i <= Q; i ++ )
			mxlen = max( mxlen, que[i].r );
		return (mxlen <= 32);
	}
	
	il void push_up( int x ) { tr[x] = max( tr[ls], tr[rs] ); }
	
	void build( int x, int l, int r )
	{
		if( l == r ) return tr[x] = b[l], void();
		build( lson ); build( rson ); push_up( x );
	}
	
	int query( int x, int l, int r, int ll, int rr )
	{
		if( ll <= l && rr >= r ) return tr[x];
		if( rr <= mid ) return query( lson, ll, rr );
		else if( ll > mid ) return query( rson, ll, rr );
		else return max( query( lson, ll, rr ), query( rson, ll, rr ) );
	}
	
	il void sol()
	{
		for( int i = 1; i <= n; i ++ ) s[i] = s[i - 1] + a[i];
		for( int len = 1; len <= mxlen; len ++ )
		{
			for( int i = 1; i <= n; i ++ )
			{
				if( i + len - 1 <= n ) b[i] = s[i + len - 1] - s[i - 1];
				else b[i] = -INF;
			}
			build( 1, 1, n - len + 1 );
			for( int i = 1; i <= n; i ++ )
				f[i][len] = query( 1, 1, n - len + 1, max( 1ll, i - len + 1 ), min( i, n - len + 1 ) );
		}
		for( int i = 1, l, r; i <= Q; i ++ )
		{
			l = que[i].l; r = que[i].r;
			for( int j = 1, mx; j <= n; j ++ )
			{
				mx = -INF;
				for( int k = l; k <= r; k ++ )
					mx = max( mx, f[j][k] );
				res[i] ^= (ull)(j * (ull)mx);
			}
		}
		for( int i = 1; i <= Q; i ++ ) cout << res[i] << '\n';
	}
	#undef M
} sub2;

struct sub3 {
	
	int s[N], b[N], f[N], q[N];
	ull res[N];
	
	il bool chk()
	{
		for( int i = 1; i <= Q; i ++ )
			if( que[i].l != que[i].r ) return 0;
		return 1;
	}
	il void sol()
	{
		for( int i = 1; i <= n; i ++ ) s[i] = s[i - 1] + a[i];
		for( int j = 1, len, h, t; j <= Q; j ++ )
		{
			len = que[j].r;
			for( int i = 1; i <= n; i ++ )
			{
				if( i + len - 1 <= n ) b[i] = s[i + len - 1] - s[i - 1];
				else b[i] = -INF;
			}
			h = 1; t = 0;
			for( int i = 1; i <= n; i ++ )
			{
				while( h <= t && q[h] < i - len + 1 ) h ++;
				while( h <= t && b[q[t]] < b[i] ) t --;
				q[++t] = i;
				res[j] ^= (ull)(i * (ull)b[q[h]]);
			}
		}
		for( int i = 1; i <= Q; i ++ ) cout << res[i] << '\n';
	}
} sub3;

struct sub4 {
	
	int s[N], b[N], g[N], q[N], f[520][30010];
	ull res[N];
	
	il void sol()
	{
		for( int i = 1; i <= n; i ++ ) s[i] = s[i - 1] + a[i];
		for( int i = 1; i <= Q; i ++ )
			for( int j = 1; j <= n; j ++ ) f[i][j] = -INF;
		for( int len = 1, h, t; len <= n; len ++ )
		{
			for( int i = 1; i <= n; i ++ )
			{
				if( i + len - 1 <= n ) b[i] = s[i + len - 1] - s[i - 1];
				else b[i] = -INF;
			}
			h = 1; t = 0;
			for( int i = 1; i <= n; i ++ )
			{
				while( h <= t && q[h] < i - len + 1 ) h ++;
				while( h <= t && b[q[t]] < b[i] ) t --;
				q[++t] = i; g[i] = b[q[h]];
			}
			for( int i = 1, l, r; i <= Q; i ++ )
			{
				l = que[i].l; r = que[i].r;
				if( len < l || len > r ) continue;
				for( int j = 1; j <= n; j ++ ) f[i][j] = max( f[i][j], g[j] );
			}
		}
		for( int i = 1; i <= Q; i ++ )
		{
			for( int j = 1; j <= n; j ++ )
				res[i] ^= (ull)(j * (ull)f[i][j]);
		}
		for( int i = 1; i <= Q; i ++ ) cout << res[i] << '\n';
	}
} sub4;

bool tes2;

signed main()
{
//	cerr << (&tes1 - &tes2) / 1024 / 1024 << '\n';
	ios::sync_with_stdio( 0 );
	cin.tie( 0 );
	freopen( "query.in", "r", stdin );
	freopen( "query.out", "w", stdout );
	cin >> n;
	for( int i = 1; i <= n; i ++ ) cin >> a[i];
	cin >> Q;
	for( int i = 1; i <= Q; i ++ )
		cin >> que[i].l >> que[i].r, que[i].i = i;
	if( sub1.chk() ) sub1.sol();
	else if( sub2.chk() ) sub2.sol();
	else if( sub3.chk() ) sub3.sol();
	else if( n <= 30000 && Q <= 512 ) sub4.sol();
	return 0;
}
