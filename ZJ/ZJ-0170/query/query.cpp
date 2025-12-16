#include <algorithm>
#include <iostream>
#include <cstdio>
#define ll long long
#define ull unsigned long long

using namespace std;

const int N = 5e4 + 5;
ll a[N], tree[N * 4], lazy[N * 4];

void Update(int l, int r, int p, int s, int t, ll x) {
	if (s <= l && r <= t) {
		lazy[p] = max(lazy[p], x);
		tree[p] = max(lazy[p], tree[p]);
		return;
	}
	lazy[p * 2] = max(lazy[p * 2], lazy[p]);
	lazy[p * 2 + 1] = max(lazy[p * 2 + 1], lazy[p]);
	int mid = (l + r) / 2;
	if (s <= mid) Update(l, mid, p * 2, s, t, x);
	if (t > mid) Update(mid + 1, r, p * 2 + 1, s, t, x);
	tree[p] = max(tree[p * 2], tree[p * 2 + 1]);
}

ull Query(int l, int r, int p, int s) {
	if (l == r) {
		tree[p] = max(tree[p], lazy[p]);
		return (ull)tree[p];
	}
	lazy[p * 2] = max(lazy[p * 2], lazy[p]);
	lazy[p * 2 + 1] = max(lazy[p * 2 + 1], lazy[p]);
	int mid = (l + r) / 2;
	if (s <= mid) return Query(l, mid, p * 2, s);
	else return Query(mid + 1, r, p * 2 + 1, s);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int n, q;
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	cin >> q;
	while (q--) {
		for (int i = 1; i <= n * 4; i++) tree[i] = lazy[i] = -1e18;
		int l, r;
		cin >> l >> r;
		for (int len = l; len <= r; len++) {
			ll sum = 0;
			for (int i = 1; i <= n; i++) {
				sum += a[i];
				if (i > len) sum -= a[i - len];
				if (i >= len) Update(1, n, 1, i - len + 1, i, sum);
			}
		}
		ull ans = 0;
		for (ull i = 1; i <= (ull)n; i++) ans = ans ^ (i * Query(1, n, 1, i));
		cout << ans << '\n';
	}
	return 0;
}
// 第二个大样例都要超时。。。 
