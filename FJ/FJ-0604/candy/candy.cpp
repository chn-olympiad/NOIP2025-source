#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int a[N];
signed main() {
//	system("fc candy7.out candy7.ans");
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0); 
	int n, m, mn = 2e9; cin >> n >> m; 
	for (int i = 1, x; i <= n; i++) 
		cin >> a[i] >> x, mn = min(mn, a[i] + x); 
	sort(a + 1, a + 1 + n); int ans = m / mn * 2; 
	for (int i = 1, s = 0; i <= n; i++) {
		s += a[i]; if (s > m) break; 
		ans = max(ans, i + (m - s) / mn * 2);
	} cout << ans << '\n'; 
	return 0; 
}
