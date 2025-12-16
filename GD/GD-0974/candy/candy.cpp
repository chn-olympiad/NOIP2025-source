#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using db = double;
using ldb = long double;

const int N = 1e5 + 5, inf = 2e9;
int n, x[N], y[N], mn = inf;
ll m, res;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		mn = min(mn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ll p = m % mn;
	res = m / mn * 2;
	for (int i = 1; i <= n; ++i) {
		if (x[i] <= p) {
			p -= x[i];
			++res;
		} else if (x[i] + x[i + 1] < mn && i < n) {
			p += mn;
			p -= x[i] + x[i + 1];
			++i;
		}
	}
	cout << res;
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
