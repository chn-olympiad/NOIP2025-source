#include <bits/stdc++.h>
#define ls (x << 1)
#define rs (x << 1 | 1)
#define int long long
#define ll unsigned long long

using namespace std;
const int N = 1e5 + 10;

int n, q;
int a[N], s[N];
int k[N];
int t[N << 2], tag[N << 2];

void build (int x, int l, int r) {
	t[x] = tag[x] = -1e18;
	if (l == r) return;
	int mid = (l + r) >> 1;
	build (ls, l, mid), build (rs, mid + 1, r);
}

void pushdown (int x) {
	if (tag[x] == -1e18) return;
	t[ls] = max (t[ls], tag[x]), t[rs] = max (t[rs], tag[x]);
	tag[ls] = max (tag[ls], tag[x]), tag[rs] = max (tag[rs], tag[x]);
	tag[x] = -1e18;
}

void modify (int x, int l, int r, int L, int R, int k) {
	if (l >= L && r <= R) {
//		cout << l << ' ' << r << ' ' << x << '\n';
		t[x] = max (t[x], k), tag[x] = max (tag[x], k);
		return;
	} pushdown (x);
	int mid = (l + r) >> 1;
	if (L <= mid) modify (ls, l, mid, L, R, k);
	if (R > mid) modify (rs, mid + 1, r, L, R, k);
}

int query (int x, int l, int r, int X) {
//	cout << l << ' ' << r << ' ' << t[x] << ' ' << tag[x] << '\n';
	if (l == r) return t[x];
	pushdown (x);
	int mid = (l + r) >> 1;
	if (X <= mid) return query (ls, l, mid, X);
	else return query (rs, mid + 1, r, X);
}

signed main () {
	freopen ("query4.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
//	build (1, 1, 4);
//	modify (1, 1, 4, 1, 2, 6);
//	cout << query (1, 1, 4, 1) << ' ' << query (1, 1, 4, 2) << '\n';
	cin >> n;
	for (int i = 1; i <= n; ++i)
		cin >> a[i], s[i] = s[i - 1] + a[i];
	int L, R;
	cin >> q;
	while (q--) {
		build (1, 1, n);
		cin >> L >> R;
		for (int len = L; len <= R; ++len) 
			for (int l = 1; l + len - 1 <= n; ++l) {
				int r = l + len - 1;
				int sum = s[r] - s[l - 1];
//				cout << l << ' ' << r << ' ' << sum << '\n';
				modify (1, 1, n, l, r, sum);
			}
		for (int i = 1; i <= n; ++i) k[i] = query (1, 1, n, i);
		ll ans = 0;
//		for (int i = 1; i <= n; ++i) cout << k[i] << ' ';
//		cout << '\n';
		for (ll i = 1; i <= n; ++i) 
			ans ^= (ll)(i * k[i]);
		cout << ans << '\n';
	} 
	return 0;
}
