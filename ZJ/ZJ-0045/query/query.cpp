#include <bits/stdc++.h>
using namespace std;

const int N = 50010;
int n;
long long st[N][20], s[N], a[N];

long long MAX(int l, int r) {
	int k = (int)log2(r - l + 1);

	return max(st[r][k], st[l + (1 << k) - 1][k]);
}

unsigned long long ask(int x, int l, int r) {
	long long mx = -1e18;
	for (int i = 1; i <= x; i ++ ) {
		int ll = max(i + l - 1, x), rr = min(i + r - 1, n);
		if (ll <= rr) mx = max(mx, MAX(ll, rr) - s[i - 1]);
	}
	return mx;
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int q;
	scanf("%d", &n);
	for (int i = 1; i <= n; i ++ ) scanf("%lld", &a[i]);
	scanf("%d", &q);
	for (int i = 1; i <= n; i ++ ) s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i ++ ) {
		st[i][0] = s[i];
		for (int j = 1; j < 20; j ++ )
			if (i - (1 << j) >= 0)
				st[i][j] = max(st[i][j - 1], st[i - (1 << j - 1)][j - 1]);
	}
	while (q -- ) {
		int l, r;
		scanf("%d%d", &l, &r);
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i ++ ) {
			ans ^= ask(i, l, r) * i;
		}
		cout << ans << endl;
	}
	return 0;
}