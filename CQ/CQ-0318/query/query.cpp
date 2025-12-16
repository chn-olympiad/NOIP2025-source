#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 5e4 + 5;
const __int128 Md = (__int128(1) << 64);
int a[N], n, q;
__int128 pre[N];
__int128 mx[N];
__int128 qry(int l, int r) {
	return pre[r] - pre[l - 1];
}
void print(__int128 x) {
	if (!x) return;
	print(x / 10);
	cout << char('0' + (x % 10));
}
void Brute_Force(void) {
	auto query = [&](int id, int L, int R) -> __int128 {
		int limit = max(id, n - id + 1);
		__int128 ret = -1e20;
		for (int len = L; len <= R; ++len) {
			if (len >= limit) {
				ret = max(ret, mx[len]);
				continue;
			}
			for (int l = max(1, id - len + 1); l <= id; ++l) 
				ret = max(ret, qry(l, l + len - 1));
		} 
		return ret % Md;
	};
	while (q--) {
		int l, r; 
		cin >> l >> r;
		__int128 ans = 0;
		for (int i = 1; i <= n; ++i) {
			ans ^= ((__int128(i) * (query(i, l, r) + Md) % Md) % Md);
		}
		if (!ans) 
			cout << 0 << '\n';
		else {
			ans = (ans + Md) % Md;
			print(ans);
			cout << '\n';
		}
	}
}
int main() {
	FASTIO;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		pre[i] = (pre[i - 1] + a[i] * 1ll);
	}
	for (int i = 1; i <= n; ++i) 
		mx[i] = -1e18;
	for (int len = 1; len <= n; ++len) 
		for (int l = 1; l + len - 1 <= n; ++l) 
			mx[len] = max(mx[len], qry(l, l + len - 1));
//	for (int i = 1; i <= n; ++i) {
//		cout << mx[i] << '\n';
//	}
	cin >> q;
	// 5 pts
	Brute_Force();
	return 0;
}
// finished at 12:35
// expect : 5 ps
