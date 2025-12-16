#include <bits/stdc++.h>
#define L(i, l, r, a) for(int i = l; i <= r; i += a)
#define R(i, l, r, a) for(int i = r; i >= l; i -= a)
#define N 50010
#define ull unsigned long long
using namespace std;
const long long inf = 1e18;
int n, q, a[N];
ull ans;
long long sum[N];
struct NODE {
	int l, r;
	long long lzy;
}tr[N << 2];
#define ls (u << 1)
#define rs (u << 1 | 1)
#define mid ((tr[u].l + tr[u].r) >> 1)
void Pushdown(int u) {
	if(tr[u].lzy != -inf) {
		tr[ls].lzy = max(tr[ls].lzy, tr[u].lzy);
		tr[rs].lzy = max(tr[rs].lzy, tr[u].lzy);
		tr[u].lzy = -inf;
	}
}
void Build(int u, int l, int r) {
	tr[u] = {l, r, -inf};
	if(l == r) return;
	Build(ls, l, mid);Build(rs, mid + 1, r);
}
void Cover(int u, int l, int r, long long v) {
	if(l <= tr[u].l && tr[u].r <= r) {
		tr[u].lzy = max(tr[u].lzy, v);
		return;
	}
	Pushdown(u);
	if(l <= mid) Cover(ls, l, r, v);
	if(r > mid) Cover(rs, l, r, v);
}
void dfs(int u) {
	if(tr[u].l == tr[u].r) {
		ans ^= (ull)tr[u].lzy * tr[u].l;
		tr[u].lzy = -inf;
		return;
	}
	Pushdown(u);
	dfs(ls);dfs(rs);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n;
	L(i, 1, n, 1) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	Build(1, 1, n);
	cin >> q;
	L(i, 1, q, 1) {
		int l, r;
		cin >> l >> r;
		L(j, 1, n, 1) {
			L(k, j + l - 1, min(j + r - 1, n), 1) {
				long long v = sum[k] - sum[j - 1];
				Cover(1, j, k, v);
			}
		}
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}