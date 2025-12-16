#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
constexpr int maxn = 1e5;
int n;
struct node {
	int x, y;
	bool operator< (const node& oth) const {
		return x < oth.x;
	}
} a[maxn + 10];
LL m;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	LL sum = 2e9 + 10;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
		sum = min(sum, 0ll + a[i].x + a[i].y);
	}
	LL ans = m / sum * 2, now = 0, lst = 0;
	sort(a + 1, a + 1 + n);
	for (int i = 1; i <= n; ++i) {
		now += a[i].x;
		lst = m - now;
		if (lst < 0) break;
		ans = max(ans, i + lst / sum * 2);
	}
	cout << ans << "\n";
	return 0;
}

