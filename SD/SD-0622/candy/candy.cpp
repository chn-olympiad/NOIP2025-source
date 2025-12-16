#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 1e5 + 10;

int n;
ll m;
ll a[N], b[N];
ll mn = 2e18;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
	cin >> n >> m;
	for (int i = 1; i <= n; ++ i ) {
		cin >> a[i] >> b[i];
		mn = min(mn, a[i] + b[i]);
	}
	sort(a + 1, a + n + 1);
	ll res = 0, sum = 0;
	for (int i = 0; i <= n && sum <= m; ++ i ) {
		res = max(res, i + (m - sum) / mn * 2);
		sum += a[i + 1];
	}
	cout << res;
	return 0;
} 
