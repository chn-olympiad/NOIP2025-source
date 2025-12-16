#include <bits/stdc++.h>
using namespace std;
namespace WorldMachine {
#define int long long
const int N = 1e5 + 5;
int n, m, x[N], y[N], mn = 1e18, ans;
void main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + 1 + n), ans = m / mn * 2;
	for (int i = 1, sum = 0; i <= n; i++) {
		sum += x[i];
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans;
}
}
signed main() {
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	WorldMachine::main();
}
