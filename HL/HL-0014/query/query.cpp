#include <bits/stdc++.h>
#define int long long
using namespace std;

const unsigned int mod = ULLONG_MAX;

unsigned int res(int val) {
	if (val >= 0) return val;
	return mod - (unsigned int)(-1 - val);
}

int n, q;
int a[100005], sum[100005];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	scanf("%lld", &q);
	while (q--) {
		int l, r;
		unsigned int res1 = 0;
		scanf("%lld %lld", &l, &r);
		for (int j = 1; j <= n; j++) {
			int ans = -LLONG_MAX;
			for (int i = l; i <= r; i++) {
				int le = j - i + 1;
				if (le < 1) le = 1;
				for (int k = le; k <= j; k++) {
					if (k + i - 1 > n) break;
					ans = max(ans, sum[k + i - 1] - sum[k - 1]);
				}
			}
			if (j == 1) res1 = res(ans * j);
			else res1 = res1 ^ (res(ans * j));
		}
		printf("%llu\n", res1);
	}
	return 0;
}
