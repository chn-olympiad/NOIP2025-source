#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int n;
ll m, ans;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> n >> m;
	vector<int> a, b;
	int x, y;
	for (int i = 1; i <= n; i++) {
		cin >> x >> y;
		a.push_back(x);
		b.push_back(x + y);
	}
	sort(a.begin(), a.end());
	sort(b.begin(), b.end());
//	if (b.empty()) {
//		for (auto& i : a) {
//			if (m < i) break;
//			m -= i;
//			ans++;
//		}
//		cout << ans << endl;
//	} else {
//		;
//	}
	ans = m / b.front() * 2;
	for (int i = 0; i < (int) a.size(); i++) {
		if (m < a[i]) break;
		m -= a[i];
		ans = max(ans, i + 1 + (m / b.front() * 2)); 
	}
	cout << ans << endl;
	return 0;
}
