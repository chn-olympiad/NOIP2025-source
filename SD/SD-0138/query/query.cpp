#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 100000;
int n, a[N], q, l, r;
ll sum, ans[N];
ull ret;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
	}
	scanf("%d", &q);
	while (q--) {
		scanf("%d%d", &l, &r);
		for (int i = 1; i <= n; i++) ans[i] = -1e18;
		for (int len = l; len <= r; len++) {
			sum = 0;
			for (int i = 1; i <= len; i++) {
				sum += a[i];
			}
			for (int r = len; r <= n; r++) {
				int l = r - len + 1;
				for (int i = l; i <= r; i++) {
					ans[i] = max(ans[i], sum);
				}
				sum -= a[l], sum += a[r + 1];
			}
		}
		ret = 0;
		for (int i = 1; i <= n; i++) {
			ret ^= (ull)i * (ull)ans[i];
		}
		printf("%llu\n", ret);
	}
	return 0;
}
