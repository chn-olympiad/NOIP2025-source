#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4 + 10;

int n, Q, a[N];
ll s[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
		scanf("%d", &a[i]);
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i];
	scanf("%d", &Q);
	for (; Q--; ) {
		int L, R;
		scanf("%d%d", &L, &R);
		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			ll res = -1LL << 60LL;
			for (int l = max(1, i - R + 1); l <= i; l++) 
				for (int r = max(i, l + L - 1); r <= min(n, l + R - 1); r++) 
					res = max(res, s[r] - s[l - 1]);
			res *= i;
			ans ^= res;
		}
		ans += (ull)1 << 63;
		ans += (ull)1 << 63;
		printf("%llu\n", ans);
	}
	return 0;
}