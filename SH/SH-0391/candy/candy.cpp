#include <iostream>
#include <algorithm>
using namespace std;
constexpr int INF = 1e9 + 5;
int n, x[100005], y;
long long m;
int minn = INF;
long long ans;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y;
		minn = min(minn, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	ans = m / minn * 2;
	for (int i = 1; i <= n; ++i) {
		m -= x[i];
		ans = max(ans, m / minn * 2 + i);
	}
	cout << ans;
	return 0;
}
