#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100001;
ll n, m, x[N], y[N];
bool checkA() {
	for (int i = 1; i <= n; i++)
		if (x[i] != y[i]) return false;
	return true;
}
void solveA() {
	ll mval = numeric_limits<long long>::max();
	for (int i = 1; i <= n; i++)
		mval = min(mval, x[i]);
	printf("%lld\n", m/mval);
}
// bool checkB() {
	// for (int i = 1; i <= n; i++)
		// if (x[i] < y[i]) return false;
	// return true;
// }
// void solveB() {
	// ll mxval = numeric_limits<ll>::max(),
	   // mxxpy = numeric_limits<ll>::max();
	// for (int i = 1; i <= n; i++) {
		// mxval = min(mxval, x[i]);
		// mxxpy = min(mxxpy, x[i]+y[i]);
	// }
	// printf("%lld\n", m/mxxpy*2 + (m-m/mxxpy*mxxpy*2 >= mxval));
// }
bool check65() {
	return n <= 1000 && m <= 10000;
}
void solve65() {
	vector<ll> w, v;
	ll cnt = 0;
	for (int i = 1; i <= n; i++) {
		ll xpy = x[i] + y[i];
		ll mxcnt = m/xpy, mk = 2;
		while (mxcnt) {
			w.push_back(xpy);
			v.push_back(mk);
			++cnt;
			xpy <<= 1, mk <<= 1;
			mxcnt >>= 1;
		}
		w.push_back(x[i]);
		v.push_back(1);
		++cnt;
	}
	vector<ll> dp(m+1, 0);
	for (ll i = 0; i < cnt; i++)
		for (ll j = m; j; j--)
			if (j >= w[i])
				dp[j] = max(dp[j], dp[j-w[i]] + v[i]);
	ll mx = 0;
	for (auto i: dp) mx = max(mx, i);
	printf("%lld\n", mx);
}
// void solve100() {
	// map<ll, ll> vw;
	// for (int i = 1; i <= n; i++) {
		// ll xpy = x[i] + y[i];
		// ll mxcnt = m/xpy, mk = 2;
		// while (mxcnt) {
			// if (mxcnt&1) {
				// if (vw.count(mk)) vw[mk] = min(vw[mk], xpy);
				// else vw[mk] = xpy;
			// }
			// xpy <<= 1, mk <<= 1;
			// mxcnt >>= 1;
		// }
		// if (!vw.count(1)) vw[1] = x[i];
		// else vw[1] = min(vw[1], x[i]);
	// }
	// for (auto z: vw)
		// printf("(%lld, %lld)\n", z.second, z.first);
// }
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; i++)
		scanf("%lld%lld", &x[i], &y[i]);
	if (checkA()) solveA();
	else if (check65()) solve65();
	// solve100();
	return 0;
}