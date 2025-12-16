//this is my noip
#include <bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int maxn = 5e4 + 10;
const ll inf = 5e9;
int n, q, L, R;
ll s[maxn], k[maxn];
struct Tree {
	ll t[maxn << 2];
	void build(int p, int l, int r) {
		if(l == r) {
			t[p] = -inf;
			return;
		}
		int mid = (l + r) >> 1;
		build(p << 1, l, mid), build(p << 1 | 1, mid + 1, r);
		t[p] = max(t[p << 1], t[p << 1 | 1]);
	}
	void update(int p, int l, int r, int x, ll k) {
		if(l == r) {
			t[p] = k;
			return;
		}
		int mid = (l + r) >> 1;
		if(x <= mid) update(p << 1, l, mid, x, k);
		else update(p << 1 | 1, mid + 1, r, x, k);
		t[p] = max(t[p << 1], t[p << 1 | 1]);
	}
	ll query(int p, int l, int r, int x, int y) {
		if(x <= l && r <= y) return t[p];
		int mid = (l + r) >> 1;
		ll ans = -inf;
		if(x <= mid) ans = max(ans, query(p << 1, l, mid, x, y));
		if(y > mid) ans = max(ans, query(p << 1 | 1, mid + 1, r, x, y));
		return ans;
	}
}T;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++) {
		cin >> s[i];
		s[i] += s[i - 1];
	}
	cin >> q;
	while(q--) {
		cin >> L >> R;
		for(int len = L; len <= R; len++) {
			T.build(1, 1, n);
			for(int l = 1; l + len - 1 <= n; l++) {
				int r = l + len - 1;
				T.update(1, 1, n, l, s[r] - s[l - 1]);
			}
			for(int i = 1; i <= n; i++) {
				if(len == L) k[i] = T.query(1, 1, n, max(1, i - len + 1), min(i + len - 1, n));
				else k[i] = max(k[i], T.query(1, 1, n, max(1, i - len + 1), min(i + len - 1, n)));
			}
		}
		ull ans = 0;
		for(int i = 1; i <= n; i++) ans ^= (1ull * i * k[i]);
		cout << ans << "\n";
	}
	return 0;
}
