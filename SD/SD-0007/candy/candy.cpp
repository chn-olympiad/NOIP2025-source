#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

namespace PTqwq {
	
int readqwq() {
	int x = 0;
	bool f = false;
	char c = getchar();
	for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
	for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
	if (f) {
		x = -x;
	}
	return x;
}

ll readllqwq() {
	ll x = 0;
	bool f = false;
	char c = getchar();
	for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
	for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
	if (f) {
		x = -x;
	}
	return x;
}

const int N = 1e5 + 50;

ll n, m, a[N], b[N], c[N];

void Solve() {
	n = readllqwq();
	m = readllqwq();
	for (ll i = 1; i <= n; ++ i) {
		a[i] = readllqwq();
		b[i] = readllqwq();
		c[i] = a[i] + b[i];
	}
	
	sort(c + 1, c + 1 + n);
	sort(a + 1, a + 1 + n);
	ll ans = 0;
	for (ll i = 0; i <= n; ++ i) {
		if (i >= 1) {
			m -= a[i];
		}
		if (m >= 0) {
			ll cntV = m / c[1];
			cntV = cntV * 2ll;
			cntV += i;
			ans = max(ans, cntV);
		}
	}
	printf("%lld\n", ans);
}
	
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	PTqwq::Solve();
	
	return 0;
}
