#include <bits/stdc++.h>

using namespace std;

const int N = 5e4 + 10;
const long long INF = 1e18;
struct Node {
	int l, r;
	long long v, tag;
} t[N << 2];
int n, q, a[N];
long long s[N];

void pushdown(int u) {
	if (t[u].tag == -INF)
		return;
	t[u << 1].v = max(t[u << 1].v, t[u].tag);
	t[u << 1].tag = t[u].tag;
	t[u << 1 | 1].v = max(t[u << 1 | 1].v, t[u].tag);
	t[u << 1 | 1].tag = t[u].tag;
	t[u].tag = -INF;
}

void build(int u, int l, int r) {
	t[u] = {l, r, -INF, -INF};
	if (l == r)
		return;
	int mid = (l + r) >> 1;
	build(u << 1, l, mid);
	build(u << 1 | 1, mid + 1, r);
}

void modify(int u, int l, int r, long long k) {
	if (t[u].l >= l && t[u].r <= r) {
		t[u].v = max(t[u].v, k);
		t[u].tag = k;
		return;
	}
	pushdown(u);
	int mid = (t[u].l + t[u].r) >> 1;
	if (l <= mid)
		modify(u << 1, l, r, k);
	if (r > mid)
		modify(u << 1 | 1, l, r, k);
}

int query(int u, int x) {
	if (t[u].l == t[u].r)
		return t[u].v;
	pushdown(u);
	int mid = (t[u].l + t[u].r) >> 1;
	if (x <= mid)
		return query(u << 1, x);
	else
		return query(u << 1 | 1, x);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i];
	cin >> q;
	for (int i = 1; i <= q; i++) {
		int L, R;
		cin >> L >> R;
		build(1, 1, n);
		for (int j = L; j <= R; j++)	
			for (int k = 1; k + j - 1 <= n; k++) {
				long long w = s[j + k - 1] - s[j - 1];
				modify(1, j, j + k - 1, w);
			}
		long long ans = 0;
		for (int j = 1; j <= n; j++) 
			ans ^= (1LL * j * query(1, j));
		cout << ans << "\n";
	}
	return 0;
}
