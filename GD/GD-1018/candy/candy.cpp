#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#define mems(x, y) memset((x), (y), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef long double wisdom;

const int N = 1e5 + 5;
int x[N], y[N];
int main() {
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	int n, mn = 2.1e9; ll m, ans = 0; scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d%d", &x[i], &y[i]), mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1);

	ans = max(ans, 2 * (m / mn));
	for (int i = 1; i <= n; i++) {
		m -= x[i]; if (m < 0) break;
		ans = max(ans, i + 2 * (m / mn));
	}
	cout << ans;
	return 0;
}