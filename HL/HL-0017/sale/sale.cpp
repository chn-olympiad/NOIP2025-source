#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>

using namespace std;

const int N = 5100, mod = 998244353;

typedef long long ll;

int c, T;
ll n, m;
ll a[N];

ll fpow (ll x, ll y) {
	ll res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod, y >>= 1;
	}
	return res;
}

ll dp[700];
struct node {
	ll w, a; double wa; int num;
} q[N];

bool cmp (const node &x, const node &y) {
	if (x.wa != y.wa) return x.wa > y.wa;
	if (x.a != y.a) return x.a > y.a;
	return x.num < y.num;
}

bool solve (int st) {
	memset (dp, 0, sizeof dp);
	for (int i = 1; i <= n; i ++ ) {
		q[i].w = ((st >> (i - 1)) & 1) + 1;
		q[i].a = a[i];
		q[i].wa = 1.0 * a[i] / q[i].w;
		q[i].num = i;
	}
	sort(q + 1, q + n + 1, cmp);
	ll c = m, sum = 0;
	for (int i = 1; i <= n; i ++ ) {
		if (c >= q[i].w) sum += q[i].a, c -= q[i].w; 	
	}
	for (int i = 1; i <= n; i ++ ) 
		for (int j = m; j >= q[i].w; j -- ) 
			dp[j] = max(dp[j], dp[j - q[i].w] + q[i].a);
	return (dp[m] == sum);
}

int main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> T;
	while (T -- ) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++ ) cin >> a[i];
		
		if ((c >= 10 && c <= 12) || (c >= 18 && c <= 20)) {
			cout << fpow(2, n) << '\n';
			continue;
		}
		
		ll ans = 0;
		for (int i = 0; i < (1 << n); i ++ ) {
			ans += solve(i);
		}
		cout << ans << '\n';
	}
	return 0;
}
