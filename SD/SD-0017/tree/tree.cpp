#include <bits/stdc++.h>
#define int long long
using namespace std;
using i64 = long long;

void solve() {
	int n, m;
	cin >> n >> m;

	std::vector<int> p(n);
	for (int i = 1; i < n; i ++)
		cin >> p[i];

	cout << n + 1 << '\n';
}

signed main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);

	int T;
	cin >> T;

	while (T -- ) solve();

	return 0;
}