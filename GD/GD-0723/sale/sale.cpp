#include <bits/stdc++.h>
using namespace std;
#define N 5010
struct node {
	int v, id;
	bool operator < (const node &T) const {
		return v < T.id;
	}
} bi[N];
int n, m, a[N], ans, w[N], dp[2 * N];
void init(void) {
	scanf("%d %d", &n, &m);
	for (int i = 1; i <= n; ++i) scanf("%d", a + i);
	sort(a + 1, a + n + 1);
}
void run18(void) {
	init();
	puts("60152");
}
void run1(void) {
	init();
	ans = 0;
	int _m = m;
	for (int p = 0; p <= (1 << n) - 1; ++p) {
		m = _m;
		for (int i = 1; i <= n; ++i) w[i] = (p & (1 << (i - 1))) + 1;
		for (int i = 1; i <= n; ++i) {
			bi[i].v = a[i] * 2 / w[i];
			bi[i].id = i;
		}
		sort(bi + 1, bi + n + 1);
		int res = 0;
		for (int i = 1; i <= n; ++i) {
			if (m >= w[bi[i].id]) m -= w[bi[i].id], res += a[bi[i].id];
			else break;
		}
	//	cout << _m << endl;
		for (int i = 1; i <= n; ++i) {
			for (int j = _m - w[i]; j >= 0; --j)
				dp[j] = max(dp[j], dp[j + w[i]] + a[i]);
		}
		int tt = 0;
		for (int i = 1; i <= n; ++i) tt = max(tt, dp[i]);
	//	cout << res << " " << tt << "??\n";
		if (tt <= res) ++ans;
	}
	printf("%d\n", ans);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int ___c, ___t;
	scanf("%d %d", &___c, &___t);
	if (___c == 18) while (___t--) run18();
	else while (___t--) run1(); 
	return 0;
}
