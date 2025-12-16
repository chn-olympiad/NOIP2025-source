#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 1e5 + 5;

int n, x[kMaxN], y[kMaxN], minn = 1e18;
long long m, sum, ans;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	// freopen("candy7.in", "r", stdin);
	// freopen("out.txt", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		minn = min(minn, x[i] + y[i]);
	}
	sort(x + 1, x + 1 + n);
	ans = m / minn * 2;
	for (int i = 1; i <= n; i++) {
		sum += x[i];
		ans = max(ans, i + (m - sum) / minn * 2);
	}
	cout << ans;
	return 0;
}
/*
ulimit -s 102400 && g++ -std=c++14 -O2 -static -o candy candy.cpp && time ./candy
*/