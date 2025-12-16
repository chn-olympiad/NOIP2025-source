#include<bits/stdc++.h>
using namespace std;
const int N = 5001;
const int mod = 998244353;
typedef long long ll;
ll c, t, n, m, a[N];
bool cmp (pair<ll, ll> &lhs, pair<ll, ll> &rhs) {
	if (1ll*lhs.first*rhs.second > 1ll*rhs.first*lhs.second) return true;
	if (1ll*lhs.first*rhs.second < 1ll*rhs.first*lhs.second) return false;
	return lhs.first > rhs.first;
}
void bf() {
	ll cnt = 0;
	for (ll i = 0; i < (1<<n); i++) {
		vector<ll> dp(m+1, 0);
		vector<pair<ll, ll>> ax;
		for (int j = 1; j <= n; j++)
			ax.emplace_back(a[j], ((i>>(j-1))&1) + 1);
		sort(ax.begin(), ax.end(), cmp);
		// for (auto q: ax)
			// printf("%lld, %lld\n", q.first, q.second);
		for (int j = 0; j < n; j++)
			for (int k = m; k >= 0; k--)
				if (k >= ax[j].second)
					dp[k] = max(dp[k], dp[k-ax[j].second] + ax[j].first);
		ll nm = m, accv = 0;
		for (auto j: ax)
			if (nm >= j.second)
				nm -= j.second, accv += j.first;
		ll mxdp = 0;
		for (auto j: dp) mxdp = max(mxdp, j);
		// printf("%lld %lld\n", mxdp, accv);
		// puts("===");
		if (mxdp == accv)
			++cnt;
	}
	printf("%lld\n", cnt);
}
ll qpow (ll a, ll b, ll p) {
	ll res = 1;
	while (b) {
		if (b&1) res = (res * a) % p;
		a = (a * a) % p;
		b >>= 1;
	}
	return res;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		scanf("%lld%lld", &n, &m);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		if (c <= 5) bf();
		else if (c == 18 || c == 16) 
			printf("%lld\n", qpow(2, n, mod));
		else if (c == 17) {
			sort(a+1, a+n+1);
			bool flag = false;
			for (int i = 1; i <= 1; i++) {
				// a[i]*2 >= a[j]
				auto lb = upper_bound(a+i+1, a+n+1, a[i]*2);
				if (lb != a+i+1) {
					flag = true;
					break;
				}
			}
			printf("%lld\n", (qpow(2, n, mod) + (flag ? -1 : 0) + mod) % mod);
		}
	}
	return 0;
}