#include<bits/stdc++.h>
using namespace std;

using ll = long long;

constexpr int MAXN = 100001;

ll a[MAXN], b[MAXN];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int n;
	ll m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		b[i] += a[i];
	}
	sort(a + 1, a + n + 1);
	sort(b + 1, b + n + 1);
	ll ans = (m / b[1]) * 2;
	for (int i = 1; i <= n; i++) {
		if (m < a[i]) {
			break;
		}
		m -= a[i];
		ans = max(ans, (m / b[1]) * 2 + i);
	}
	cout << ans << '\n';
	return 0;
}
