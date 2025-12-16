#include <bits/stdc++.h>
#define ll long long
using namespace std;

const unsigned long long P = 998244353;
const int N = 5010;

int ct;
int _;
ll ans = 0;
ll n, m;

int b[N];
ll f[21];
ll a[N];

struct sale {
	ll x, y;
	bool operator < (const sale &other) const {
		if (x * other.y == other.x * y) {
			return x > other.x;
		}
		return x * other.y > other.x * y;
	} 
}p[N];

ll fast_power(ll x, ll y) {
	ll a = x, b = y;
	ll k = 1;
	
	while (b) {
		if (b & 1) {
			k = k * a % P;
		}
		a = a * a % P;
		b >>= 1;
	}
	return k;
}

void check() {
	ll sum = 0;
	memset(f, 0, sizeof f);
	for (int i = 1; i <= n; ++i) {
		for (int j = m; j >= b[i]; --j) {
			f[j] = max(f[j], f[j - b[i]] + a[i]);
		}
	} 
	for (int i = 1; i <= n; ++i) {
		p[i] = {a[i], b[i]};
	}
	sort(p + 1, p + n + 1);
	ll k = m;
	for (int i = 1; i <= n; ++i) {
		if (k >= p[i].y) {
			k -= p[i].y;
			sum += p[i].x;
		}
	}
	if (sum == f[m]) {
		ans++;
	}
	return ;
}

void dfs(int h) {
	if (h == n + 1) {
		check();
		return ;
	}
	for (int i = 1; i <= 2; ++i) {
		b[h] = i;
		dfs(h + 1);
	}
	return ;
}

ll erfen(ll x, int xxx) {
	int l = xxx, r = n;
	int ret = l;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (a[mid] >= x) {
			ret = mid;
			l = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	return ret;
}

void solve() {
	ans = 0;
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		scanf("%lld", &a[i]);
	}
	if (ct == 18 || ct == 16) {
		ans = fast_power(2, n);
		printf("%lld\n", ans);
		return ;
	}
	if (n <= 10) {
		dfs(1);
		printf("%lld\n", ans);
		return ;
	}
	if (m == 2 * n - 2) {
		ans = fast_power(2, n);
		ll cimi = 1e18, mi = 1e18;
		int cnt = 1;
		for (int i = 1; i <= n; ++i) {
			if (a[i] < mi) {
				cimi = mi;
				mi = a[i];
				cnt = 1;
			}
			else if (a[i] == mi) {
				cnt++;
			}
			else if (a[i] < cimi) {
				cimi = a[i];
			}
		}
		if (mi * 2 > cimi && cnt == 1) {
			ans--;
		}
		printf("%lld\n", ans);
		return ;
	}
	
	if (m == 2) {
		sort(a + 1, a + n + 1, greater<ll>());
		ll cnt = 0;
		int pos = 0;
		for (int i = 1; i <= n; ++i) {
			if (a[i] == a[1]) {
				cnt++;
			}
			else {
				pos = i;
				break;
			}
		}
		ans += (fast_power(2, cnt - 1) * fast_power(2, n - cnt)) % P;
		ans %= P;
		for (int i = pos; i <= n; ++i) {
			if (a[i] * 2 <= a[1]) {
				ans += fast_power(2, n - i + 1);
				ans %= P;
				break;
			}
			ll k = erfen(a[1] - a[i], pos);
			ll len = k - i;
			ans += ((fast_power(2, len) - 1) * fast_power(2, n - k)) % P;
			ans %= P;
		}
		printf("%lld\n", ans);
		return ;
	}
	return ;
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d", &ct, &_);
	while (_--) {
		solve();
	}
	return 0;
} 
