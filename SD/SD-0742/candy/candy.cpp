// I love CCF please give me 100pts.
#include <bits/stdc++.h>

using namespace std;

const int MAXN = 1e5 + 5;

int x[MAXN], y[MAXN];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	long long m;
	cin >> n >> m;
	int minv = INT_MAX;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		minv = min(minv, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	long long sum = 0;
	long long ans = m / minv * 2;
	for (int i = 1; i <= n; ++i) {
		if (sum + x[i] > m) {
			break;
		}
		sum += x[i];
		ans = max(ans, (m - sum) / minv * 2 + i);
	}
	cout << ans << "\n";
}
