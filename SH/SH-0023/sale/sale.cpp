#include <bits/stdc++.h>
using namespace std;
const int _ = 5010;
const int p = 998244353;
int C, T, n, m, a[_];
inline int qpow(int a, int b) {
	int s = 1;
	while (b) {
		if (b & 1) {
			s = (long long) s * a % p;
		}
		a = (long long) a * a % p;
		(b >>= 1);
	}
	return s;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while (T--) {
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1);
		cout << qpow(2, n);
		if (T) {
			cout << '\n';
		}
	}
	cout << endl;
	return 0;
}
