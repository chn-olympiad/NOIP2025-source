/*
I love Chtholly forever
If happiness has a color, it must be the blue dyed by the last red.
==
4
2 4 -5 1
3
1 2
3 4
1 4
*/

#include <bits/stdc++.h>
#define fi first
#define se second
#define mkp make_pair
#define pb push_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const ll N = 5e4 + 5, M = 17, INF = 0x3f3f3f3f3f3f3f3f;
ll n, q, maxx[N][M], minn[N][M], a[N], sum[N], l, r;

ll rmqx(ll l, ll r) {
	l = max(l, 0ll);
	r = min(r, n);
	ll d = __lg(r - l + 1);
	return max(maxx[l][d], maxx[r - (1 << d) + 1][d]);
}

ll rmqn(ll l, ll r) {
	l = max(l, 0ll);
	r = min(r, n);	
	ll d = __lg(r - l + 1);
	return min(minn[l][d], minn[r - (1 << d) + 1][d]);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cin >> n;
	for(ll i = 1; i <= n; ++ i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for(ll i = 0; i <= n; ++ i) minn[i][0] = maxx[i][0] = sum[i];
	for(ll j = 1; j <= __lg(n); ++ j) {
		for(ll i = 0; i + (1 << j) - 1 <= n; ++ i) {
			minn[i][j] = min(minn[i][j - 1], minn[i + (1 << j - 1)][j - 1]);
			maxx[i][j] = max(maxx[i][j - 1], maxx[i + (1 << j - 1)][j - 1]);
		}
	}
	cin >> q;
	while(q --) {
		cin >> l >> r;
		ull ans = 0;
		for(ll i = 1; i <= n; ++ i) {
			ll k = -INF;
			if(i < n - i + 1) {
				for(ll j = max(1ll, i - r + 1); j <= i; ++ j) {
					if(max(i, j + l - 1) <= min(n, j + r - 1))	k = max(k, rmqx(max(i, j + l - 1), min(n, j + r - 1)) - sum[j - 1]);
				}
			} else {
				for(ll j = i; j <= min(n, i + r - 1); ++ j) {
					if(max(1ll, j - r + 1) <= min(i, j - l + 1)) k = max(k, sum[j] - rmqn(max(1ll, j - r + 1) - 1, min(i, j - l + 1) - 1));
				}				
			}
			ans ^= (ull)i * (ull)k;
		}
		cout << ans << '\n';
	}
	return 0;
}

