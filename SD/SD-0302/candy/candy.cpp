#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int KmaxN = 1e5 + 10;

ll ans = 0;
ll n, m;
ll sum = 0;
ll mi = 9e18;

struct candy {
	ll x, y;
	bool operator < (const candy &other) const {
		return x < other.x;
	}
}a[KmaxN];

priority_queue<candy> q;

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		ll x, y;
		scanf("%lld%lld", &x, &y);
		a[i] = {x, y};
		mi = min(mi, x + y);
	}
	ans = (m / mi) << 1;
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; ++i) {
		sum += a[i].x;
		if (m < sum) {
			break;
		}
		ans = max(ans, (((m - sum) / mi) << 1) + i);
	}
	printf("%lld\n", ans);
	return 0;
} 
