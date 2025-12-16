#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int n;
ll m;
pair<ll, ll> f[100010];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n >> m;
	ll minn = 1ll << 60;
	for (int i = 1; i <= n; ++i) {
		cin >> f[i].first >> f[i].second;
		
		minn = min(minn, f[i].first + f[i].second);
	}
	
	sort(f + 1, f + 1 + n, [&](pair<ll, ll> a, pair<ll, ll> b) {
		return a.first < b.first;
	});
	
	for (int i = 1; i <= n; ++i) {
		f[i].first += f[i - 1].first;
	}
	
//	cout << minn << ' ' << m << endl;
	ll ans = m / minn * 2ll;
	for (int i = 1; i <= n; ++i) {
		ans = max(ans, (m - f[i].first) / minn * 2ll + i);	
	}
	
	cout << ans << "\n";

	return 0;
}
