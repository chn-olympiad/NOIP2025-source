//this is my noip
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e5 + 10;
int n, M, mn = 1e18, p;
struct node {
	int x, y, sum;
}a[maxn];
priority_queue <int, vector <int>, greater <int> > q;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> M;
	for(int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
		q.push(a[i].x);
	}
	sort(a + 1, a + 1 + n, [&](node p, node q) {
		return p.sum < q.sum;
	});
	int ans = 2 * (M / a[1].sum), sum = 0;
	while(!q.empty()) {
		int x = q.top(); q.pop();
		if(M < x) break;
		sum++;
		M -= x;
		ans = max(ans, sum + 2 * (M / a[1].sum));
	}
	cout << ans << "\n";
	return 0;
}
