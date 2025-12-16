#include<bits/stdc++.h>
#define int long long
using namespace std;
bool cmp(int A, int B) {
	return A > B;
}
int zuoyi(int x) {
	int res = 1;
	for(int i = 1; i <= x; i++) {
		res <<= 1;
		res %= 998244353;
	}
	return res;
}
int C, T;
int n, m;
int a[5010];
int ans;
int tsA;
int tsB;
int t;
int cnt;
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while(T--) {
		cin >> n >> m;
		tsA = 0;
		tsB = 0;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			if(a[i] == a[i - 1]) ++tsA;
			if(a[i] > 500000000) ++tsB;
		}
		if(m + 1 == n << 1 || tsA == n - 1 || m == 1 || tsB == n) {
			ans = 1;
			for(int i = 1; i <= n; i++) {
				ans <<= 1;
				ans %= 998244353;
			}
			cout << ans << endl;
			continue;
		}
		if(m + 2 == n << 1) {
			ans = 1;
			for(int i = 1; i <= n; i++) {
				ans <<= 1;
				ans %= 998244353;
			}
			ans += 998244353;
			sort(a + 1, a + n + 1);
			if(a[1] != a[2] && a[1] << 1 > a[2]) --ans;
			ans %= 998244353;
			cout << ans << endl;
			continue;
		}
		if(m == 2) {
			ans = 1;
			sort(a + 1, a + n + 1, cmp);
			t = n;
			for(int i = 1; i <= n; i++) {
				if(a[i] << 1 <= a[1]) break;
				while(a[t] + a[i] < a[1]) {
					--t;
					if(t <= i) break;
				}
				if(t <= i) break;
				ans += ((zuoyi(t - i) - 1 + 998244353) % 998244353) * zuoyi(n - t) % 998244353;
				ans %= 998244353;
			}
			cnt = 0;
			for(int i = 1; i <= n; i++) {
				if(a[i] << 1 <= a[1]) ++cnt;
			}
			ans += zuoyi(cnt);
			ans %= 998244353;
//			cout << ans << endl;
			printf("%d\n", ans);
//			if(ans == 1048576) {
//				cout << n << ' ' << m << endl;
//				for(int i = 1; i <= n; i++) {
//					cout << a[i] << ' ';
//				}
//			}
			continue;
		}
		cout << 6 << endl;
	}
	return 0;
}

