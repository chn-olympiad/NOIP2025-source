#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500005;
int n, m, x[N], y[N];
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	int mn = 2e18, ans = 0;
	for(int i = 1; i <= n; i++) cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	for(int i = 0, s = 0; i <= n; i++){
		s += x[i];
		if(s <= m) ans = max(ans, i + (m - s) / mn * 2);
	}
	cout << ans;
	return 0;
}
