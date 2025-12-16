#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned long long 
#define pii pair<ll, ll>
const int N = 1e5+100;
struct node {
	ll first, second, id;
}c[N], b[N];

void solve () {
	ll n, m; scanf("%lld%lld", &n, &m);
	bool flag = false;
	for (int i = 1;i <= n;i++) {
		scanf("%lld%lld", &c[i].first, &c[i].second);
		b[i] = c[i];
		if (c[i].first != c[i].second) flag = true;
	}
	if (!flag) {
		sort(c+1, c+n+1, [&](node x, node y) -> bool { return x.first < y.first; });
		ll ans = 0; ans = m/(c[1].first*1ll);
		printf("%lld\n", ans);
	} else {
		vector<ll> sum(n+1), f(n+1);
		vector<bool> check(n+1, false);
		sort(b+1, b+n+1, [&](node x, node y) -> bool { return ((x.first != y.first) ? x.first < y.first : x.second < y.second); });
		sort(c+1, c+n+1, [&](node x, node y) -> bool { return x.first+x.second < y.first+y.second; });
		for (int i = 1;i <= n;i++) sum[i] = sum[i-1] + b[i].first, f[i] = b[i].first;
		ll fir = c[1].first, sec = c[1].second;
		ll _1 = lower_bound(f.begin()+1, f.end(), fir)-f.begin();
		ll _2 = lower_bound(f.begin()+1, f.end(), sec)-f.begin();
		_1 -= (f[_1] > fir ? 1 : 0), _2 -= (f[_2] > sec ? 1 : 0);
		ll ans = 0, pos = min(_1, _2), tmp = 0;
		bool flag = false; int now = 1;
		for (int i = 1;i <= max(_1, _2);i++) {
			if (now) {
				if (f[i] >= sec) break;
				if (f[i] > m) break;
				m -= f[i], ans++; check[i] = true;
				if (m < fir) break;
				m -= fir, ans++;
				now ^= 1;
			} else {
				if (f[i] >= fir) break;
				if (f[i] > m) break;
				m -= f[i], ans++; check[i] = true;
				if (m < sec) break;
				m -= sec, ans++;
				now ^= 1;
			}
		}
		
		if (!now) {
			if (m >= sec) m -= sec, ans++;
			else {
				set<ll, greater<ll>> s;
				for (int i = 1;i <= n;i++) {
					if (check[i]) s.insert(b[i].second);
					else s.insert(b[i].first);
				}
				for (auto sum : s) if (m >= sum) m -= sum, ans++;
				printf("%lld\n", ans);
				return;
			}
		}
		tmp = m/(fir+sec), m = m%(fir+sec), ans += tmp*2;
		set<ll, greater<ll>> s;
		for (int i = 1;i <= n;i++) {
			if (check[i]) s.insert(b[i].second);
			else s.insert(b[i].first);
		}
		for (auto sum : s) if (m >= sum) m -= sum, ans++;
		printf("%lld\n", ans);
	}
}

int main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int _ = 1;
	while (_--) solve();
	return 0;
}
