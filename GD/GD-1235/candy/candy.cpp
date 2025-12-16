#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n, m, a[200001], b[200001], minn = 1e18, ans;
signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++){
		cin >> a[i] >> b[i];
		b[i] += a[i];
		minn = min(minn, b[i]);
	}
	ans = max(ans, m / minn * 2);
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++){
		if (m >= a[i]) ans = max(ans, (m - a[i]) / minn * 2 + i);
		else break;
		m -= a[i];
	}
	cout << ans << '\n';
	return 0;
}
