#include <bits/stdc++.h>
using namespace std;

#define ll long long

vector<pair<ll, ll> > vec;

ll calc(ll m, ll x, ll y) {
	return m / (x + y) * 2 + (m % (x + y) >= x);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	ll m;
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		ll x, y;
		scanf("%lld %lld", &x, &y);
		vec.emplace_back(x, y);
	}
	sort(vec.begin(), vec.end(), [](pair<ll, ll> a, pair<ll, ll> b) { return a.first + a.second < b.first + b.second; });
	ll x = vec[0].first, y = vec[0].second;
	sort(vec.begin() + 1, vec.end());
	ll sum = 0, ans = calc(m, x, y);
	for (int i = 1; i < vec.size(); i++) {
		sum += vec[i].first;
		ans = max(ans, calc(m - sum, x, y) + i);
	}
	printf("%lld", ans);
	return 0;
}