/*
我常常追忆过去。
记忆瞬间定格在脑海...后面忘了
我该在哪里停留？我问我自己。
freopen("recall.in", "r", stdin);
freopen("recall.out", "w", stdout);
*/
#include <bits/stdc++.h>

typedef long long ll;
const ll MAXN = 1e5 + 5;

ll read() {
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + c - '0'; c = getchar();}
	return x * f;
}

ll n, m;
std::pair<ll, ll> a[MAXN];
ll qzh[MAXN];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	ll minn = LONG_LONG_MAX;
	for (int i = 1; i <= n; i++) {
		a[i].first = read(), a[i].second = read();
		minn = std::min(minn, a[i].first + a[i].second);
	}
	std::sort(a + 1, a + n + 1);
	ll minx = LONG_LONG_MAX, minnum;
	for (int i = 1; i <= n; i++) {
		if(a[i].first + a[i].second == minn && a[i].first < minx) {
			minx = a[i].first;
			minnum = i;
		}
	}
	ll cnt = 0;
	for (int i = 1; i <= n; i++) {
		if(i == minnum)
			continue;
		if(a[i].first > minn)
			break;
		qzh[++cnt] = qzh[cnt - 1] + a[i].first;
	}
	ll ans = std::max(0ll, (m - qzh[cnt]) / minn * 2), point = cnt;
	m -= ans / 2 * minn;
//	std::cout << m << ' ' << ans << '\n';
	int i; 
	for (i = ans; m >= 0; i++) {
		if(point == 0) {
			ans = std::max(ans, i * 1ll);
			break;
		}
		while(point > 0 && qzh[point] > m)
			--point;
//		std::cout << m << ' ' << i << ' ' << point << '\n';
		ans = std::max(ans, i + point);
		if(i & 1)
			m -= a[minnum].second;
		else
			m -= a[minnum].first;
	}
//	std::cout << m << ' ';
	if(m > 0) {
		ans += m / minn * 2;
		m %= minn;
		ll x;
		if(i & 1) x = a[minnum].second;
		else x = a[minnum].first;
		if(m >= x)
			++ans;
	}
	std::cout << ans;
	return 0;
}

