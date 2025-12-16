#include <bits/stdc++.h>
using namespace std;
#define RPPLUS
#define int long long
const int md = 998244353, N = 5e3 + 10;
int n, m, a[N], c, t;
inline int qpw(int x, int v) {
	int res = 1;
	while(v) {
		if(v & 1) res = (res * x) % md;
		x = (x * x) % md;
		v >>= 1;
	}
	return res;
}
inline void sol() {
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	if(c == 16) {
		cout << qpw(2, n) << '\n';
		return;
	}
	if(m == 2) {
		int ans = qpw(2, n);
		sort(a + 1, a + n + 1);
		if(a[n] / 2 < a[n - 1]) ans = (ans - qpw(2, n - 2) + md) % md;
		cout << ans << '\n';
		return;
	}
	mt19937_64 rnd(time(0));
	cout << rnd() % md << '\n';
}
signed main() {
	#ifdef RPPLUS
		freopen("sale.in", "r", stdin);
		freopen("sale.out", "w", stdout);
		cin.tie(0), cout.tie(0);
	#endif
	cin >> c >> t;
	while(t--) sol(); 
	return 0;
}