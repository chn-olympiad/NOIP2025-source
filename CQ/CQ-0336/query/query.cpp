#include <bits/stdc++.h>
#define int long long
using namespace std;

namespace Creeper{
	const int N = 5e4 + 5;
	int n, a[N], q, l[N], r[N], s[N];
	bool f = 0;
	struct node {
		int u, l, r, maxx, tag;
	}t[N << 4];
	int _max(int x, int y) {
		return (x > y ? x : y);
	} 
	#define max _max
	void push_up(int u) {
		t[u].maxx = max(t[u << 1].maxx, t[u << 1 | 1].maxx);
	}
	void push_down(int u) {
		if (t[u].tag == LONG_LONG_MIN) return;
		t[u << 1].maxx = max(t[u << 1].maxx, t[u].tag);
		t[u << 1 | 1].maxx = max(t[u << 1 | 1].maxx, t[u].tag);
		t[u << 1].tag = max(t[u << 1].tag, t[u].tag);
		t[u << 1 | 1].tag = max(t[u << 1 | 1].tag, t[u].tag);
		t[u].tag = LONG_LONG_MIN;
	}
	void build(int u, int l, int r) {
		t[u].l = l;
		t[u].r = r;
		t[u].maxx = LONG_LONG_MIN; 
		t[u].tag = LONG_LONG_MIN;
		if (l == r) return;
		int mid = l + r >> 1;
		build(u << 1, l, mid);
		build(u << 1 | 1, mid + 1, r);
		push_up(u);
	} 
	void modify(int u, int l, int r, int v) {
		if (t[u].l > r || t[u].r < l) return;
		push_down(u);
		if (t[u].l >= l && t[u].r <= r) {
			t[u].tag = max(t[u].tag, v);
			t[u].maxx = max(t[u].maxx, v);
			return;
		}
		modify(u << 1, l, r, v);
		modify(u << 1 | 1, l, r, v);
		push_up(u);
	} 
	int qry(int u, int pos) {
		if (t[u].l > pos || t[u].r < pos) return LONG_LONG_MIN;
		push_down(u);
		if (t[u].l == t[u].r) return t[u].maxx;
		return max(qry(u << 1, pos), qry(u << 1 | 1, pos));
	} 
	void solve() {
		cin >> n;
		for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
		cin >> q;
		for (int i = 1; i <= q; i++) cin >> l[i] >> r[i];
		for (int k = 1; k <= q; k++) {
			unsigned long long ans = 0;
			build(1, 1, n);
			for (int i = 1; i <= n; i++) {
				for (int j = i + l[k] - 1; j <= min(n, i + r[k] - 1); j++) {
					modify(1, i, j, s[j] - s[i - 1]);
				}
			}
			for (int i = 1; i <= n; i++) {
				unsigned long long res = qry(1, i);
				ans = ans ^ (res * i);
			}
			cout << ans << '\n';
		}
	}
} 

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T = 1;
//	cin >> T;
	while (T--) Creeper::solve(); 
}
