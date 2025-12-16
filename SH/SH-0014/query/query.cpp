#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const ll mod = 998244353;

struct node {
	ll bel;
	ll val;
	ll c;
} b[100100];

ll n, q, hd, tl;
ll a[100100];
ll s[100100];
ll que[100100];
ll bel[100100];
ll S[3100];
ll mx[3100][3100];
ull ans;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (ll i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	for (ll i = 1; i <= n; i++) {
		hd = 1;
		tl = 0;
		for (ll j = 1; j <= n; j++) {
			while (hd <= tl && bel[hd] < j) {
				hd++;
			}
			ll r = j + i - 1;
			if (r <= n) {
				ll x = s[r] - s[j - 1];
				while (hd <= tl && x >= que[tl]) {
					tl--;
				}
				que[++tl] = x;
				bel[tl] = r;
			}
			mx[i][j] = que[hd];
		}
	}
	scanf("%lld", &q);
	while (q--) {
		ll l, r;
		scanf("%lld%lld", &l, &r);
		for (ll i = 1; i <= n; i++) {
			S[i] = -1e18;
		}
		for (ll i = l; i <= r; i++) {
			for (ll j = 1; j <= n; j++) {
				S[j] = max(S[j], mx[i][j]);
			}
		}
		ans = 0;
		for (ll i = 1; i <= n; i++) {
			ull x = S[i];
			x *= i;
			ans ^= x;
		}
		printf("%llu\n", ans);
	}
	return 0;
} 
