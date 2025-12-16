#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int n, x[N], y[N], imin = 1, totmin = 1e9 + 1;
long long m, res;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		totmin = min(totmin, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	while(true) {
		if(m >= totmin) {
			if(totmin > x[imin] + x[imin + 1] && imin <= n - 1) {
				m -= x[imin++];
				++res;
			} else {
				m -= totmin;
				res += 2;
			}
		} else if(m >= x[imin] && imin <= n) {
			m -= x[imin++];
			++res;
		} else break;
	}
	cout << res << '\n';
	return 0;
}
