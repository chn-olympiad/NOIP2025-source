#include <iostream>
#include <fstream>
using namespace std;
#define ll long long
const int mod = 998244353;
int c, t;
int n, m, a[5001];
ll p2[5001];
void init () {
	p2[0] = 1;
	for (int i = 1; i <= 5000; i++) { p2[i] = p2[i-1]*2%mod; }
}
int main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	cin >> c >> t;
	while (t--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		if (m == 1) {
			cout << p2[n]-1 << endl;
			continue;
		}
		else if (m == 2) {
			ll ans = 0;
			if (a[1] >= a[2]*2) ans += p2[n-1];
			// ֻȡ 2 
			for (int i = 1, j = n; i < n; i++) {
				while (a[i]+a[j] < a[1] && i < j) { j--; }
				ans += p2[j-i]-1; ans %= mod;
			}
			cout << ans+1 << endl;
		}
		else cout << p2[n] << endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
