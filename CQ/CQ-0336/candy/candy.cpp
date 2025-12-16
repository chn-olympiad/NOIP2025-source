#include <bits/stdc++.h>
#define int long long
using namespace std;

namespace Creeper{
	const int N = 1e5 + 5;
	int n, m, x[N], y[N], ans;
	struct node {
		int x, o, id;
		double c;
	}a[N * 2];
	bool cmp(node a, node b) {
		if (a.c != b.c) return a.c < b.c;
		if (a.o != b.o) return a.o > b.o;
		if (x[a.id] != x[b.id]) return x[a.id] < x[b.id];
		if (y[a.id] != y[b.id]) return y[a.id] < y[b.id];
		return a.id < b.id;
	}
	void solve() {
 	cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> x[i] >> y[i];
		for (int i = 1; i <= n; i++) {
			a[i] = {x[i], 1, i, 1.0 * x[i]};
			a[i + n] = {x[i] + y[i], 2, i, 1.0 * (x[i] + y[i]) / 2};
		}
		sort(a + 1, a + n * 2 + 1, cmp);
		for (int i = 1; i <= n * 2; i++) {
			if (a[i].o == 2) {
				int y = m / a[i].x;
				ans += 2 * y;
				m -= y * a[i].x; 
			} else {
				if (m >= a[i].x) {
					ans++;
					m -= a[i].x;
				}
			}
		}
		cout << ans;
	}
} 

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T = 1;
//	cin >> T;
	while (T--) Creeper::solve(); 
}
