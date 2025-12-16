# include <bits/stdc++.h>
# define ull unsigned long long
# define ll long long
using namespace std;
const int N = 5e4 + 7;
const int M = 1e3 + 7;
int n, a[N], q; ll sum[N];
ll ans[N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for ( int i = 1; i <= n; i ++ ) cin >> a[i];
	for ( int i = 1; i <= n; i ++ ) sum[i] = sum[i - 1] + a[i];
	cin >> q;
	while ( q -- ) {
	//	memset(ans, 0, sizeof ans);
		int L, R; cin >> L >> R;
		ull ansk = 0;
		ll tmp = -5e9;
		for ( int i = 1; i <= n; i ++ ) {
			tmp = -5e9;
			for ( int j = L; j <= R; j ++ ) {
				for ( int l = 1, r = l + j - 1; r <= n; l ++, r ++ ) {
					if ( l <= i && i <= r ) tmp = max(tmp, sum[r] - sum[l - 1]); 
				}
			}
		//	cout <<"qwq " << i << " " << tmp << "\n";
			ansk ^= (ull) i * tmp;
		}
		cout << ansk << "\n";
	}
	return 0;
}