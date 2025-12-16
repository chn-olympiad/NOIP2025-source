# include <bits/stdc++.h>
# define ll long long
using namespace std;
const int N = 2e5 + 7;
int n; ll m;
int a[N], b[N];
ll ans;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> n >> m;
	for ( int i = 1; i <= n; i ++ )
		cin >> a[i] >> b[i];
	for ( int i = 1; i <= n; i ++ )
		b[i] += a[i];
	sort(a + 1, a + n + 1);
	sort(b + 1, b + n + 1);
	int l1 = 1;
	while (l1 <= n && a[l1] * 2 <= b[1]) {
		if ( m < a[l1] ) break;
		m -= a[l1]; ans ++;
		l1 ++;
	}
	ll tmp = m / b[1] * 2 + (m % b[1] >= a[l1] ? 1 : 0);
	if ( l1 > 1 ) tmp = max((m + a[l1 - 1]) / b[1] * 2 - 1, tmp);
	ans += tmp;
	
	cout << ans << "\n";
//	for ( int i = 1; i <= n; i ++ ) {
//		if ( a[i] * 2 > b[1] ) break;
//		cout << i << " " << a[i] << "\n";
//	}
//	cout << b[1] << "\n";
	return 0;
}