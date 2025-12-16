#include <bits/stdc++.h>
using namespace std;

const int N = 5e4 + 10;
const long long mod = 1LL << 64;
long long a[N], dp[N], k[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		dp[i] = dp[i - 1] + a[i];
	}
	int m;
	scanf("%d", &m);
	for (int i = 1; i <= m; i++) {
		int l, r;
		scanf("%d%d", &l, &r);
		long long sum = 0;
		for (int j = 1; j <= n; j++) {
			k[j] = -1e9;
			for (int len = l; len <= r; len++) {
				for (int x = j - len; x < j; x++) if (x >= 0 && x + len <= n) {
					printf("asdfdsafd\n");
					k[j] = max(k[j], dp[x + len] - dp[x]);
				}
			}
			sum ^= k[j];
			printf("%lld\n", mod);
			sum %= mod;
		}
		printf("%lld\n", sum);
	}
	return 0;
}
