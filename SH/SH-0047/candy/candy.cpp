#include <bits/stdc++.h>
using namespace std;

#define int long long

#define N 100005
#define INF 0x3f3f3f3f3f3f3f3f

int n, m;
int x[N], y[N];
int minsum, minp;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	minsum = INF;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		if (x[i] + y[i] < minsum) {
			minsum = x[i] + y[i];
			minp = i;
		} else if (x[i] + y[i] == minsum && x[i] < x[minp]) {
			minp = i;
		}
	}
	int ans = m / minsum;
	sort(x + 1, x + n + 1);
	int add = 0;
	int lft = m - ans * minsum;
	ans *= 2;
	for (int i = 1; i <= n; ) {
		while (x[i] <= lft) {
			ans++;
			lft -= x[i];
			i++;
		}
		if (i < n && x[i] + x[i + 1] < minsum) {
			lft += minsum - x[i] - x[i +1];
			i += 2;
		} else {
			break;
		}
	}
	cout << ans << endl;
}
