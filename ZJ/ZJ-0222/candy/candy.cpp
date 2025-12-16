#include <bits/stdc++.h>
#define int long long 

const int N = 1e5 + 5;
const int inf = 1e15;
int x[N], y[N], A = inf;
using namespace std;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m; cin >> n >> m;
	for (int i = 1 ; i <= n ; i ++) cin >> x[i] >> y[i];
	for (int i = 1 ; i <= n ; i ++) A = min(x[i] + y[i], A);
	sort(x + 1, x + n + 1); int ans = m / A * 2, q = 0;
	for (int i = 1 ; i <= n ; i ++) {
		q = q + x[i];
		ans = max(ans, (m - q) / A * 2 + i);
	}
	cout << ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1


*/