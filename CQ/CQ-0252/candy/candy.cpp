#include <bits/stdc++.h>

using namespace std;
int n;
long long ans, m, mn, mmn, sum; 
struct node {
	int x, y;
	bool operator <(node a) {
		return x < a.x;
	}
} a[100005];
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	mmn = mn = 10000000000;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i].x >> a[i].y;
		mn = min(mn, 1ll * a[i].x + a[i].y);
	}
	sort(a + 1, a + 1 + n);
	for(int i = 0; i <= n; i ++) {
		sum += a[i].x;
		if(sum > m) break;
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans << '\n';
	return 0;
}

