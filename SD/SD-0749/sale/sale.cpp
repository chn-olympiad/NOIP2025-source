#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define GL return
#define HF 0

const int N = 5010;

int id, test, n, m, a[N], v[N];
array<int, 3> b[N];
ll ans = 0ll, f[2 * N];

void solve () {
	ans = 0ll;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
	}
	for (int i = 0; i < 1 << n; i++) {
		for (int j = 1; j <= n; j++) {
			v[j] = ((i >> (j - 1)) & 1) + 1;
		}
		for (int j = 0; j <= m; j++) {
			f[j] = 0ll;
		}
		for (int j = 1; j <= n; j++) {
			for (int k = m; k >= v[j]; k--) {
				f[k] = max(f[k], f[k - v[j]] + a[j]);
			}
		}
		//f[m]
		for (int i = 1; i <= n; i++) {
			int x;
			if (v[i] == 1) {
				x = 2 * a[i];
			} else {
				x = a[i];
			}
			b[i] = {-x, -a[i], i};
		}
		sort(b + 1, b + n + 1);
		int k = m;
		ll res = 0ll;
		for (int i = 1; i <= n; i++) {
			if (k >= v[b[i][2]]) {
				res -= b[i][1];
				k -= v[b[i][2]];
			}
		}
		if (res == f[m]) {
			ans++;
		}
	}
	printf("%lld\n", ans);
	GL;
} 

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (scanf("%d%d", &id, &test); test--; solve());
	GL HF; 
}



































