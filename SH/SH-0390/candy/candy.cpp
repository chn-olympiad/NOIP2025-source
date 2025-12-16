#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<ll, ll> PII;
const ll N = 1e5 + 10;
ll n, m, x[N], y[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n >> m;
	ll ans = 0, mina = 1e18;
	for (int i = 1; i <= n; i ++) {
		cin >> x[i] >> y[i];
		mina = min(mina, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ll sumx = 0;
	for (ll i = 0; i <= n; i ++) {
		sumx += x[i];
		ans = max(ans, i + (m - sumx) / mina * 2);
	}
	cout << ans << "\n";
	return 0;
}
