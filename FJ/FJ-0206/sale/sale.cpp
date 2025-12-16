#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;

int qp(int a, int b) {
	int res = 1;
	while (b > 1) {
		if (b % 2 == 1) {
			res = res * a % mod;
		}
		a = a * a % mod;
		b /= 2;
	}
	return res * a;
}

int c, t, n, m;

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> c;
		cout << qp(2, n) << endl;
	}
}
