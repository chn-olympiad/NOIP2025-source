#include<bits/stdc++.h>
using namespace std;

#define N 100010
#define int long long
#define il inline

int n, m, a[N], b[N], res;

signed main()
{
	ios::sync_with_stdio( 0 );
	cin.tie( 0 );
	freopen( "candy.in", "r", stdin );
	freopen( "candy.out", "w", stdout );
	cin >> n >> m;
	for( int i = 1; i <= n; i ++ ) 
		cin >> a[i] >> b[i], b[i] += a[i];
	sort( a + 1, a + n + 1 ); sort( b + 1, b + n + 1 );
	for( int i = 1, sum = 0; i <= n; i ++ )
	{
		sum += a[i];
		if( sum > m ) break;
		res = max( res, i + 2ll * ((m - sum) / b[1]) );
	}
	res = max( res, 2ll * (m / b[1]) );
	cout << res << endl;
	return 0;
}
