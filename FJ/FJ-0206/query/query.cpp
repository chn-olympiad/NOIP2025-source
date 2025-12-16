#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 3e3 + 5;
int n, q;
int a[N];
int sum[N];
int pre[N][N];

void calc() {
	for (int l = 1; l <= n; l++) {
		for (int i = 1; i <= n - l + 1; i++) {
			auto s = sum[i + l - 1] - sum[i - 1];
			cout << "begin at " << i << ", length = " << l << ": " << s << endl;
			for (int j = i; j <= i + l - 1; j++) pre[j][l] += s;
		}
	}
}

void solve() {
	int L, R;
	unsigned int ans = 4e18;
	cin >> L >> R;
	for (int i = 1; i <= n; i++) {
		int res = -4e18;
		for (int l = L; l <= R; l++) {
			cout << i << " " << l << ": " << pre[i][l] << endl;
			res = max(res, pre[i][l]);
		}
		cout << res << endl;
	}
	cout << ans;
}

signed main() {
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	calc();
	cin >> q;
	while (q--) {
		solve();
	}
}
