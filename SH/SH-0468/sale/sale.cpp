#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define N 5010
int c, t, n, m, a[N], p2[N], ans;
void init() {
	p2[0] = 1;
	for(int i = 1; i <= 5000; i++)
		p2[i] = (2 * p2[i - 1]) % mod;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	init();
	while(t--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + n + 1);
	}
	return 0;
} 
