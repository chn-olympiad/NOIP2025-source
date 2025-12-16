#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define lll __int128

const ll N = 1e5 + 5;
ll tc = 1, n, q, a[N], s[N], ans[N];

lll mod = 1;

void outpUt(lll x) {
	if (x == 0) {
		return;
	}
	outpUt(x / 10);
	printf("%lld", (ll)(x % 10));
}

void solve() {
	for (ll i = 1; i <= 64; i++) {
		mod *= 2;
	}
	scanf("%lld", &n);
	for (ll i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	scanf("%lld", &q);
	while (q--) {
		ll l, r;
		scanf("%lld %lld", &l, &r);
		for (ll i = 1; i <= n; i++) {
			ans[i] = -1e18;
		}
		for (ll i = 1; i <= n; i++) {
			for (ll j = i + l - 1; j <= min(n, i + r - 1); j++) {
				ll cur = s[j] - s[i - 1];
				for (ll o = i; o <= j; o++) {
					ans[o] = max(ans[o], cur);
				}
			}
		}
		lll cur = 0;
		for (ll i = 1; i <= n; i++) {
			lll res = (lll)ans[i] * (lll)i;
			res = (res + mod) % mod;
			cur ^= res;
		}
		outpUt(cur);
		printf("\n");
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	while (tc--) {
		solve();
	}
	return 0;
}