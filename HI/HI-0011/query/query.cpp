#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int n, a[N], q, l, r;
long long s[N], tmp[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		s[i] = s[i-1] + a[i];
	}
	cin >> q;
	while (q--) {
		scanf("%d%d", &l, &r);
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) {
			tmp[i] = -1e18;
		}
		for (int i = 0; i <= n; i++) {
			for (int j = i+1; j <= n; j++) {
				if (!(j-i >= l && j-i <= r)) continue;
				long long sum = s[j] - s[i];
				for (int k = i+1; k <= j; k++) {
					tmp[k] = max(tmp[k], sum);
				}
			}
		}
		for (int i = 1; i <= n; i++) {
			unsigned long long sum = (tmp[i] * i);
			ans ^= sum;
		}
		printf("%llu\n", ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

