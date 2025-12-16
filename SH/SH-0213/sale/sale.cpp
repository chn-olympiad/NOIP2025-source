#include <bits/stdc++.h>
using namespace std;
const int INF = 998244353;
long long c, t, ans, a[5009], flag;
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		long long n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for(int i = 1; i < n; i++) {
			if(a[i] != a[i + 1]) {
				flag = 1;
				break;
			}
		}
		if(flag == 0) {
			ans = 1;
			for (int i = 1; i <= n; i++) {
				ans = ans * 2 % INF;
			}
			cout << ans;
			return 0;
		} 
		ans = 1;
		for (int i = 1; i <= n; i++) {
			ans = ans * 2 % INF;
		}
		ans += INF;
		if (m - 1 >= n) {
			cout << ans - INF;
			return 0;
		}
		sort(a + 1, a + 1 + n);
		m = m - 1;
		m = n - m + 1;
		int t = m;
		m = 1;
		for (int i = t - 1; i >= 1; i--) {
			if (a[i] != a[m]) {
				m = i;
				break;
			}
		}
		long long ans1 = 1, ans2 = 1;
		for(int i = n - t; i <= n; i++) {
			ans1 = ans1 * i % INF;
		}
		for (int i = n - m; i <= n; i++) {
			ans2 = ans2 * i % INF;
		}
		ans = ans + INF - (ans2 + INF) / (ans1) % INF;
		ans = ans % INF;
		cout << ans;
	}
	return 0;
}
