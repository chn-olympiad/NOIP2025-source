#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace MYCODE {
	const int N = 1e4 + 5;
	const int P = 998244353;
	int a[N], b[N], id[N], q[N], pw[N];
	bool vis[N]; 
	inline bool cmp(int x, int y) {
		if (b[x] ^ b[y]) return b[x] > b[y];
		else if (a[x] ^ a[y]) return a[x] > a[y];
		else return x < y; 
	}
	inline void solve(int cs) {
		int n, m; cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + 1 + n); int ans = 0; 
//		if (cs == 44) {
//			cerr << n << ' ';
//			for (int i = 1; i <= n; i++) cerr << a[i] << ' ';
//		}	
		pw[0] = 1;
		for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % P;
		if (m == 2) {
			ans = pw[n]; 
			for (int i = 1; i <= n; i++)
				if (a[i] ^ a[n] && a[n] < a[i] * 2) ans--;
//			cout << ans << '\n'; 
			for (int i = 1; i < n - 1; i++)
				if (a[n - 1] > a[i] + a[n]) ans -= pw[i - 1];
			for (int i = 1; i < n; i++) {
				if (a[n] >= a[i] * 2) continue; 
				int x = lower_bound(a + 1, a + 1 + n, a[n] - a[i]) - a - 1;
				if (x < i) ans -= pw[x] - 1;
			} return cout << (ans % P + P) % P << '\n', void(); 
		} else if (m == 2 * n - 1) return cout << pw[n] << '\n', void(); 
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 1; j <= n; j++) {
				b[j] = a[j];
				if (i >> j - 1 & 1) b[j] <<= 1; 
			}
			for (int j = 1; j <= n; j++) id[j] = j, vis[j] = false; 
			sort(id + 1, id + 1 + n, cmp); 
			int pos = 0, top = 0, s = 0; 
			for (int j = 1; j <= n; j++) {
				int w = (i >> id[j] - 1 & 1) ? 1 : 2; 
				if (s + w <= m) s += w, q[++top] = id[j], vis[id[j]] = true; 
			}
//			cout << i << ": "; for (int j = 1; j <= top; j++) cout << q[j] << ' '; cout << '\n';
//			cout << i << ' ' << s << '\n'; 
			bool fl = 1; 
			int x = 0, y = 0;
			for (int j = top; j && !y; j--) 
				if (i >> q[j] - 1 & 1) {
					if (!x) x = q[j];
					else y = q[j];
				}
			if (y) {
//					cout << x << ' ' << y << '\n'; 
				for (int j = 1; j <= n; j++) 
					if (!vis[j] && i >> j - 1 & 1 ^ 1 && 
					a[j] > a[x] + a[y] && a[j] < 2 * max(a[x], a[y])) fl = 0;
			}
			if (x && s < m) {
//				cout << i << ' ' << x << '\n'; 
				for (int j = 1; j <= n; j++) {
					if (i >> j - 1 & 1 ^ 1 && !vis[j] && a[j] > a[x]) fl = 0;
				}
			}
			ans += fl; 
//			if (!fl) cout << i << '\n'; 
		} cout << ans % P << '\n'; 
	}
	void main() {
		int c, T, cs = 0; cin >> c >> T;
		while (T--) solve(++cs); 
	}
}
signed main() {
//	system("fc sale4.out sale4.ans /w"); 
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0); 
	MYCODE::main(); 
	return 0; 
}
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964
*/
