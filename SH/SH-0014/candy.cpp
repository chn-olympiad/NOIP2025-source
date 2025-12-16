#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n, m, ans;
ll a[100100];
ll b[100100];
ll c[100100];
ll d[100100];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (ll i = 1; i <= n; i++) {
		scanf("%lld%lld", &a[i], &b[i]);
		c[i] = a[i];
		d[i] = a[i] + b[i];
	}
	sort(c + 1, c + n + 1);
	sort(d + 1, d + n + 1);
	for (ll i = 1; i <= n; i++) {
		c[i] += c[i - 1];
	}
	for (ll i = 0; i <= n; i++) {
		if (c[i] > m) {
			continue;
		}
		ll x = i + (m - c[i]) / d[1] * 2; 
		ans = max(ans, x);
	}
	printf("%lld\n", ans);
	return 0;
} 
