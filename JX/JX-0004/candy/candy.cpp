#include<bits/stdc++.h>
using namespace std;
#define int long long

// 8:58 accpted test case

void solve() {
	int n, m; cin >> n >> m;
	vector<int> x(n), y(n), p(n);
	for(int i = 0; i < n; i++)
		cin >> x[i] >> y[i], p[i] = i;
	int minn = 0x3f3f3f3f3f3f3f3f;
	int minx = 0x3f3f3f3f3f3f3f3f, id, miny;
	for(int i = 0; i < n; i++)
		if(x[i] + y[i] < minn) minn = x[i] + y[i], minx = x[i], id = i;
		else if(x[i] + y[i] == minn && x[i] < minx) minx = x[i], id = i;
	int ans = 0, ans2 = (m / minn) * 2 + (m % minn >= x[id]);
	miny = y[id];
	sort(x.begin(), x.end(), less<int>()); 
	for(int i = 0; i < n; i++) {
		if(x[i] <= minx && m >= x[i]) ans++, m -= x[i];
		ans2 = max(ans2, ans + (m / minn) * 2 + (m % minn >= minx));
	}
	ans2 = max(ans2, ans + (m / minn) * 2 + (m % minn >= miny));
	if(miny > minx) {
		for(int i = 0; i < n; i++) {
			if(x[i] > minx && x[i] <= miny && m >= x[i]) ans++, m -= x[i];
			ans2 = max(ans2, ans + (m / minn) * 2 + (m % minn >= miny));
		}
	}
	ans += (m / minn) * 2 + (m % minn >= minx);
	cout << max(ans, ans2) << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	ios_base::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int t = 1;
	// cin >> t;
	while(t--) {
		solve();
	}
	return 0;
}