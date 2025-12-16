#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, x[100005], y[100005];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		y[i] += x[i];
	}
	sort(x + 1, x + n + 1);
	sort(y + 1, y + n + 1);
	int ret = 0;
	for(int i = 0, S = 0; i <= n; ++i) {
		S += x[i];
		if(S > m) break;
		ret = max(ret, i + 2 * ((m - S) / y[1]));
	}
	cout << ret << endl;
	return 0;
}