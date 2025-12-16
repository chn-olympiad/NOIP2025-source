#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 3;
struct node {
	long long x, y;
} p[N];
int n;
long long m, ans = 0, srr[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> p[i].x >> p[i].y;
	}
	sort(p + 1, p + 1 + n, [](node _a, node _b){return _a.x + _a.y < _b.x + _b.y;});
	sort(p + 2, p + 1 + n, [](node _a, node _b){return _a.x < _b.x;});
	long long res;
	for (int i = 1; i <= n; i++) {
		srr[i] = srr[i - 1] + p[i].x;
		if (i == 1) srr[i] = 0;
		res = i - 1 + ((m - srr[i]) / (p[1].x + p[1].y)) * 2;
		//~ cout << p[i].x << ' ' << p[i].y << ' ' << res << '\n';
		if ((m - srr[i]) % (p[1].x + p[1].y) >= p[1].x) ++res;
		ans = max(ans, res);
	}
	cout << ans;
	return 0;
}
// 等于怎么办。
// 除了 x + y 最小的，其他最多只能买一次 x。
// done in 9:00
