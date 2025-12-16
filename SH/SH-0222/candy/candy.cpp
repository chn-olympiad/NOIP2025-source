#include<bits/stdc++.h>
using namespace std;

using ll = long long;
const ll N = 1e5+10;
struct Cost {
	ll x, y;
} a[N];
ll n, m, b[N];
priority_queue<ll, vector<ll>, greater<ll>> q;

int main() {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	ll mn = 5e18, mnid = 1;
	for (ll i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
		b[i] = a[i].x + a[i].y;
		if (b[i] < mn) {
			mn = b[i];
			mnid = i;
		}
	}
	for (ll i = 1; i <= n; ++i) {
		q.push(a[i].x);
	}
	ll ans = m / b[mnid] * 2;
	m %= b[mnid];
	ll aans = ans, c = ans / 2;
	while (q.size()) {
		ll x = q.top();
		q.pop();
		m -= x;
		++aans;
		while (m < 0) {
			aans -= 2;
			--c;
			m += b[mnid];
		}
		if (c < 0) break;
		ans = max(ans, aans);
	}
	cout << ans << '\n';
	
	return 0;
}
