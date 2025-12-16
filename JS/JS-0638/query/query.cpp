#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long

ll a[50005], s[50005];

namespace seg {
	ll mx[200005], tag[200005];
	
	void update(int l, int r, ll x, int L, int R, int p) {
		if (l <= L && R <= r) {
			mx[p] = max(mx[p], x);
			return;
		}
		int mid = (L + R) / 2;
		if (l <= mid) {
			update(l, r, x, L, mid, p * 2);
		}
		if (mid < r) {
			update(l, r, x, mid + 1, R, p * 2 + 1);
		}
	}
	
	ll query(int pos, int L, int R, int p) {
		if (L == R) {
			return mx[p];
		}
		int mid = (L + R) / 2;
		if (pos <= mid) {
			return max(mx[p], query(pos, L, mid, p * 2));
		} else {
			return max(mx[p], query(pos, mid + 1, R, p * 2 + 1));
		}
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	int q;
	scanf("%d", &q);
	while (q--) {
		int l, r;
		scanf("%d %d", &l, &r);
		for (int i = 1; i <= n * 5; i++) {
			seg::mx[i] = -0x3f3f3f3f3f3f3f3fll;
		}
		for (int i = 1; i <= n; i++) {
			for (int j = i + l - 1; j <= i + r - 1; j++) {
				seg::update(i, j, s[j] - s[i - 1], 1, n, 1);
			}
		}
		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			ans ^= (seg::query(i, 1, n, 1) * i);
		}
		printf("%llu\n", ans);
	}
	return 0;
}