#include <bits/stdc++.h>
#define int long long
#define endl "\n"

constexpr int maxn = 1e5+5;
using namespace std;

int n, m;


int ans = 0, base = 0;
vector<int> doub, sing;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		int x, y;
		cin >> x >> y;
		sing.push_back(x);
		doub.push_back(x + y);
	}
	
	sort(doub.begin(), doub.end());
	sort(sing.begin(), sing.end());
	
	base = m / (doub[0]) * 2;
	m = m % doub[0];
	
	for (int cand : sing) {
		ans = max(ans, base);
		if (m >= cand) {
			base++;
			m -= cand;
		} else {
			base -= 2;
			base++;
			m += doub[0];
			m -= cand;
		}
	}
	ans = max(ans, base);
	cout << ans << endl;
	return 0;
}
