#include <bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
int a[MAXN], b[MAXN]; long long pa[MAXN];
int main() {
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	int n; long long m; scanf("%d %lld", &n, &m);
	int f = 0x7fffffff;
	for (int i = 1; i <= n; i++) {
		scanf("%d %d", &a[i], &b[i]);
		f = min(f, a[i] + b[i]);
	}
	sort(a + 1, a + 1 + n);
	for (int i = 1; i <= n; i++) pa[i] = pa[i - 1] + a[i];
	long long l = 0, r = m + 1; while (l + 1 < r) {
		long long mid = (l + r) >> 1; bool flg = 0;
		for (int i = mid & 1; i <= min(mid, 1ll * n); i += 2) {
			if (m >= pa[i] && (m - pa[i]) / f >= (mid - i) / 2) flg = 1;
		}
		if (flg) l = mid; else r = mid;
	}
	printf("%lld\n", l);
}
/*
run candy < candy1.in > candy1.out
run candy < candy2.in > candy2.out
run candy < candy3.in > candy3.out
run candy < candy4.in > candy4.out
run candy < candy5.in > candy5.out
run candy < candy6.in > candy6.out
run candy < candy7.in > candy7.out
diff candy1.out candy1.ans -Z
diff candy2.out candy2.ans -Z
diff candy3.out candy3.ans -Z
diff candy4.out candy4.ans -Z
diff candy5.out candy5.ans -Z
diff candy6.out candy6.ans -Z
diff candy7.out candy7.ans -Z
*/