#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 5;

int n, m, a[N], b[N], ans, mi = 1e18, len;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;

	for(int i = 1; i <= n; i ++) {
		cin >> a[i] >> b[i];
		mi = min(mi, a[i] + b[i]);
	}

	sort(a + 1, a + n + 1);

	for(int i = 1; i <= n; i ++) {
		 if(a[i] > m) {
		 	break;
		 }

		 len = i;
		 m -= a[i];
	}

	ans = len;
	ans += (long long)(m / mi) * 2;
	m = m % mi;
	
	while(len) {
		if(a[len] + a[len - 1] >= mi) {
			m += (a[len] + a[len - 1]) - mi;
		}
		else {
			break;
		}

		len -= 2;
	}

	ans += (long long)(m / mi) * 2;
	m = m % mi;
	// cout << ans << ' ' << m << ' ' << len << '\n';

	while(a[len] + m >= mi) {
		ans ++;
		m = a[len] + m - mi;
		len --;
	}

	while(len < n && a[len + 1] <= m) {
		m -= a[len + 1];
		ans ++;
		len ++;
	}

	cout << ans;

	return 0;
}
/*
x y x y x y
noip 2025 rp++
*/