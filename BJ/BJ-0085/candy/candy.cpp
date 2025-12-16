# include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int n_max = 1e5 + 10;

int n;
ll m;
ll min_sum = LLONG_MAX;
ll ans;

struct Candy {
	ll x, y;
	bool operator < (const Candy &t) const {
		return x < t.x;
	}
} a[n_max];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d", &n);
	scanf("%lld", &m);
	for (int i = 1; i <= n; i ++) {
		scanf("%lld %lld", &a[i].x, &a[i].y);
		min_sum = min(min_sum, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1);
	int i;
	for (i = 1; i <= n - 1; i += 2) {
		ll v = a[i].x + a[i + 1].x;
		if (m < v) {
			break;
		}
		if (v >= min_sum) {
			break;
		}
		ans += 2;
		m -= v;
	}
	ans += m / min_sum << 1ll;
	m -= m / min_sum * min_sum;
	for (; i <= n; i ++) {
		if (m < a[i].x) {
			break;
		}
		ans ++;
		m -= a[i].x;
	}
	printf("%lld", ans);
	return 0;
}