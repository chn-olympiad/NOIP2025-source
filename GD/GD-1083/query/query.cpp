#include <bits/stdc++.h>
#define ll long long
#define N 50005
#define inf 1e18
using namespace std;
ll n, a[N], q, l, r;
struct S_Tree {
	#define ls (root << 1)
	#define rs (root << 1 | 1)
	#define mid (l + r >> 1)
	ll mx[N << 2], tag[N << 2], flag[N << 2];
	void pushup(int root) {
		mx[root] = max(mx[ls], mx[rs]);
	}
	void pushdown(int root) {
		if (!flag[root]) return;
		mx[ls] = max(tag[root], mx[ls]);
		tag[ls] = max(tag[root], tag[ls]);
		mx[rs] = max(tag[root], mx[rs]);
		tag[rs] = max(tag[root], tag[rs]);
		flag[root] = 0;
		flag[ls] = flag[rs] = 1;
	}
	void build(int root, int l, int r) {
		mx[root] = -1e18;
		tag[root] = -1e18;
		flag[root] = 0;
		if (l == r) return;
		build(ls, l, mid);
		build(rs, mid + 1, r);
	}
	void update(int root, int l, int r, int ql, int qr, ll k) {
		if (qr < l || ql > r) return;
		if (ql <= l && qr >= r) {
			mx[root] = max(mx[root], k);
			tag[root] = max(tag[root], k);
			flag[root] = 1;
			return;
		}
		pushdown(root);
		update(ls, l, mid, ql, qr, k);
		update(rs, mid + 1, r, ql, qr, k);
		pushup(root);
	}
	ll query(int root, int l, int r, int ql, int qr) {
		if (qr < l || ql > r) return -(ll)inf;
		if (ql <= l && qr >= r) return mx[root];
		pushdown(root);
		ll ret = max(query(ls, l, mid, ql, qr), query(rs, mid + 1, r, ql, qr));
		pushup(root);
		return ret;
	}
} T; 
void print(__int128 ans) {
	if (ans == 0)
		return;
	int x = ans % 10;
	print(ans / 10);
	cout << x;
}
int main() {
	freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], a[i] += a[i - 1];
	cin >> q;
	__int128 res = 1;
	for (int i = 1; i <= 64; i++) res <<= 1;
	while (q--) {
		cin >> l >> r;
		T.build(1, 1, n);
		for (int i = 1; i <= n; i++)
			for (int j = i + l - 1; j <= n && j <= i + r - 1; j++)
				T.update(1, 1, n, i, j, a[j] - a[i - 1]);
		__int128 ans = 0;
		for (int i = 1; i <= n; i++)
			ans ^= (i * T.query(1, 1, n, i, i)) % res;
		ans = (ans % res + res) % res;
		if (ans != 0) print(ans);
		else cout << 0;
		cout << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
