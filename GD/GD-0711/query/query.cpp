#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned long long
#define pii pair<int, int>
#define lson k << 1
#define rson k << 1 | 1
const ll INF = 1e18+100;
struct T {
	ll l, r, sum;
};

void solve () {
	int n, q; cin >> n;
	vector<int> a(n+1);
	vector<T> tr(n<<2);
	for (int i = 1;i <= n;i++) cin >> a[i];
	auto pushup = [&](int k) -> void {
		tr[k].sum = tr[lson].sum+tr[rson].sum;
	};
	auto build = [&](auto self, int k, int l, int r) -> void {
		tr[k].l = l, tr[k].r = r;
		if (l == r) { tr[k].sum = a[l]; return; }
		int mid = (l+r) >> 1;
		self(self, lson, l, mid);
		self(self, rson, mid+1, r);
		pushup(k);
	}; 
	auto query = [&](auto self, int k, int tal, int tar) -> ll {
		if (tr[k].l >= tal && tr[k].r <= tar) return tr[k].sum;
		int mid = (tr[k].l+tr[k].r) >> 1;
		ll res = 0;
		if (mid >= tal) res = res+self(self, lson, tal, tar);
		if (mid < tar) res = res+self(self, rson, tal, tar);
		return res;
	};
	build(build, 1, 1, n);
	cin >> q; vector<pii> que(q+1);
	bool flag = true;
	for (int i = 1;i <= q;i++) {
		cin >> que[i].first >> que[i].second;
		if (que[i].first != que[i].second) flag = false;
	}
	if (n <= 3000) {
		ull res = 0;
		for (int i = 1;i <= q;i++) {
			int l = que[i].first, r = que[i].second;
			res = 0;
			for (int tar = 1;tar <= n;tar++) {
				ll tmp = -INF;
				for (int j = max(tar-r, 1);j <= tar;j++) {
					for (int z = j;z <= min(n, tar+r);z++) {
						if (tar < j || tar > z) continue;
						int len = z-j+1;
						if (len < l || len > r) continue;
						tmp = max(tmp, query(query, 1, j, z));
					}
				}
				res = res ^ (tmp * (tar*1ll));
			}
			cout << res << "\n";
		}
	} 
}

int main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int _ = 1;
	while (_--) solve();
	return 0;
}
