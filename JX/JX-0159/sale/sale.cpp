#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353, maxn = 5050;
int c, t, n, m;
int a[maxn];
long long ans;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		memset(a, 0, sizeof(a));
		bool k = 1;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			if((a[i] != a[i - 1] || !k ) && i != 1) k = 0;
		}
		if(k) {
			ans = 1;
			for(int i = 1; i <= n; i++) {
				ans = ans * 2 % mod;
			}
			cout << ans;
		}
	}
	return 0;
}
