#include <iostream>
#include <cstdio>
#define ull unsigned long long
#define ll long long
int n, q, a[50005], L, R;
ll s[50005], k; ull xorsum;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]); s[i] = s[i-1] + a[i];
	}
	scanf("%d", &q);
	while (q--) {
		scanf("%d %d", &L, &R);
		for (int i = 1; i <= n; i++) {
			k = -500000000000; xorsum = 0;
			for (int len = L, r; len <= R; len++) {
				for (int l = std::max(0, i - len + 1); l <= i; l++) {
					r = l + len - 1;
					k = std::max(k, s[r] - s[l-1]);
				}
			}
			xorsum ^= i * k;
		}
		printf("%llu\n", xorsum);
	}
	return 0;
}
