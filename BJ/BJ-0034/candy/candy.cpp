#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define MAXN 1000005
int n, x[MAXN], y[MAXN];
ll m, ans, minn = 2000000000000000000ll;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		if (minn > x[i] + y[i]) {
			minn = x[i] + y[i];
		}
	}
	// cout << minn << endl;
	sort(x + 1, x + n + 1);
	for (int i = 0; i <= n; i++) {
		m -= x[i];
		if (ans < i + m / minn * 2) {
			ans = i + m / minn * 2;
		}
	}
	cout << ans << endl;
	return 0;
}

/*

T1
必定是买若干对，然后再选择一些 x。对子们肯定来源与一种，x 肯定是 x 较小的种的前缀。
按 x 排序，记录最小的 min(x+y)，枚举单蹦的糖数，然后计算总糖数，糖题。

*/
