# include <bits/stdc++.h>
# define int long long
using namespace std;
const int N = 5e3 + 7;
const int Mod = 998244353;
int n, m, a[N];
int p[N], q[N];
int cnt1, cnt2;
int c, T;
int C[N][N];
int sum[N][N];
int mul[N];
inline int S(int x, int y, int z) {
	if ( y > n && z > n ) return 0;
	if ( y < 1 ) y = 1;
	if ( z < 0 ) z = 0;
	if ( z > n ) z = n;
	return ((sum[x][z] - sum[x][y - 1]) % Mod + Mod) % Mod;
}
inline bool cmp(int x, int y) {
	return x > y;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	for ( int i = 0; i <= 5000; i ++ ) C[i][0] = 1;
	for ( int i = 1; i <= 5000; i ++ )
		for ( int j = 1; j <= i ; j ++ )
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j], C[i][j] %= Mod;
	for ( int i = 0; i <= 5000; i ++ )
		for ( int j = 1; j <= i; j ++ )
			sum[i][j] = sum[i][j - 1] + C[i][j], sum[i][j] %= Mod;
	mul[0] = 1;
	for ( int i = 1; i <= 5000; i ++ )
		mul[i] = mul[i - 1] * 2 % Mod;

	cin >> c >> T;
	while ( T -- ) {
		int ans = 0;
		cin >> n >> m;
		for ( int i = 1; i <= n; i ++ ) {
			cin >> a[i];
			a[i] <<= 1;
		}
		sort(a + 1, a + n + 1, cmp);
		if ( m == 2 ) {
			int cnt = 0;
			for ( int i = 1; i <= n; i ++ ) // ... 2 ...
				if ( a[i] <= a[1] / 2 ) cnt ++;
			ans += mul[cnt], ans %= Mod;

			for ( int i = 1; i <= n; i ++ ) // ... 1 2 2 2 1 ...
				for ( int j = i + 1; j <= n; j ++ )
					if ( a[i] + a[j] >= a[1] && a[1] / 2 < a[i] ) ans += mul[n - j], ans %= Mod;

			ans ++; // ... 1 2 2 2
			ans %= Mod;
		}
		else if ( m == 2 * n - 1 ) ans = mul[n] % Mod;
		else if ( m == 1 ) ans = mul[n] % Mod;
		else if ( c == 18 ) ans = mul[n] % Mod;
		else if ( c <= 5 ) {
			for ( int i = 0; i < (1 << n); i ++ ) {
				cnt1 = 0, cnt2 = 0;
				for ( int j = 1; j <= n; j ++ ) {
					if ( i >> (j - 1) & 1 ) q[++cnt2] = j;
					else p[++cnt1] = j;
				}
				int l1 = 1, l2 = 1;
				while ( m >= 3 ) {
					if ( l1 > cnt1 && l2 > cnt2 ) break;
					if ( l2 > cnt2 || a[p[l1]] * 2 > a[q[l2]] ) {
						l1 ++, m -= 1;
					}
					else l2 ++, m -= 2;
				}
				if ( m >= 3 ) ans ++;
				else {
					if ( l2 > cnt2 ) ans ++;
					else if ( l1 > cnt1 ) ans ++;
					else if ( a[q[l2]] >= 2 * a[p[l1]] ) ans ++;
					else if ( m == 2 && l1 == cnt1 && a[p[l1]] >= a[q[l2]]) ans ++;
                    else if ( m == 1 ) ans ++;
                    else if ( m == 2 && l1 < cnt1 && a[p[l1]] + a[p[l1 + 1]] >= a[q[l2]]) ans++;
				}
			}
		}
		cout << ans << "\n";
	}

	return 0;
}
