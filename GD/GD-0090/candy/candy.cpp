#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 1e5 + 5;
int n, m, a[maxn], b[maxn], s[maxn], mn = 9e18, ans;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i] >> b[i];
	for (int i = 1; i <= n; i++)
		mn = min(mn, a[i] + b[i]);
	sort(a + 1, a + n + 1);
	for (int i = 0; i <= n; i++) {
		if(i)
			a[i] += a[i - 1];
		if(m >= a[i])
			ans = max(ans, (m - a[i]) / mn * 2 + i);
	}
	cout << ans << endl;
	return 0;
} 
