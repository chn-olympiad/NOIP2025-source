#include <bits/stdc++.h>

using namespace std;
const int M = 998244353;
int cc, t, n, m, sum[5005][5005], a[5005], a2[5005], k2[5005], ans;
int ggt(int x, int y) {
	if(y < 0) return 0;
	if(y > x) return sum[x][x];
	return sum[x][y];
}
void solve() {
	ans = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	sort(a + 1, a + 1 + n);
	int it = 1;
	for(int i = 1; i <= n; i ++) {
		while(it <= n && a[it] < a[i] * 2) it ++;
		a2[i] = it;
	}
	for(int i = 1; i <= n; i ++) {
		int cnt = i;
		for(int j = 0; a[j] < a[i]; j ++) {
			int ac = n - i - 1;
			while(cnt <= n && a[cnt] <= a[i] + a[j]) cnt ++;
			int ret = 1ll * (ggt(ac, m - n - 2 + a2[i] - 1) - ggt(ac, m - n - 2 + cnt - 1) + M) % M * k2[max(0, j - 1)] % M;
			ans = (ans + ret) % M;
		}
	}
	cout << (k2[n] - ans + M) % M << '\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	sum[0][0] = k2[0] = 1;
	for(int i = 1; i <= 5000; i ++) {
		sum[i][0] = 1;
		k2[i] = k2[i - 1] * 2 % M;
		for(int j = 1; j <= i; j ++) {
			sum[i][j] = (sum[i - 1][j - 1] + sum[i - 1][j]) % M;
		}
	}
	for(int i = 1; i <= 5000; i ++) {
		for(int j = 1; j <= i; j ++) {
			sum[i][j] = (sum[i][j - 1] + sum[i][j]) % M;
		}
	}
	cin >> cc >> t;
	for(int i = 1; i <= t; i ++) {
		solve();
//		if(i == 40) 
//	cout << (k2[n] - ans + M) % M << '\n';
	}
	return 0;
}


