#include <iostream>
#include <queue>
using namespace std;
constexpr long long MININF = -5e9 - 5;
int n, a[3005], q, l, r;
long long val[3005][3005];
unsigned long long ans;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i)
		cin >> a[i];
	for (int len = 1; len <= n; ++len) {
		for (int i = 1; i <= n; ++i)
			val[i][len] = MININF;
		long long sum = 0;
		for (int i = 1; i <= len; ++i)
			sum += a[i];
		for (int i = 1; i <= len; ++i)
			val[i][len] = sum;
		for (int i = 2, j = i + len - 1; j <= n; ++i, ++j) {
			sum -= a[i - 1]; sum += a[j];
			for (int k = i; k <= j; ++k)
				val[k][len] = max(val[k][len], sum);
		}
	}
	cin >> q;
	while (q--) {
		cin >> l >> r;
		ans = 0;
		for (int i = 1; i <= n; ++i) {
			long long maxn = MININF;
			for (int j = l; j <= r; ++j)
				maxn = max(maxn, val[i][j]);
			ans ^= (unsigned long long)(maxn) * i;
		}
		cout << ans << endl;
	}
	return 0;
}
