#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <queue>

using namespace std;

const int N = 1e3 + 100, M = 1e4 + 100;

typedef long long ll;
typedef pair<ll, ll> PII;
typedef pair<ll, PII> PIPI;

ll n, m;
ll a[2][N], vis[N];
ll dp[M];

namespace A {
	void solve () {
		ll mn = 0x3f3f3f3f3f3f3f3f;
		for (int i = 1; i <= n; i ++ ) mn = min(a[0][i], mn);
		cout << m / mn << '\n';
	}
}

namespace B {
	void solve() {
		ll mnsum = 0x3f3f3f3f3f3f3f3f, mn = 0x3f3f3f3f3f3f3f3f, ans = 0;
		for (int i = 1; i <= n; i ++ ) {
			mnsum = min(mnsum, a[1][i]);
			mn = min(mn, a[0][i]);
		}
		ans = m / mnsum * 2;
		ll last = m % mnsum;
		if (last > mn) ans ++ ;
		cout << ans << '\n';
	}
}


int main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);


	cin >> n >> m;
	bool flag = 1;
	for (int i = 1; i <= n; i ++ ) {
		cin >> a[0][i] >> a[1][i];
		if (a[0][i] != a[1][i]) flag = 0;
		a[1][i] += a[0][i];
	}

	if (flag) {
		A::solve();
		return 0;
	}	

	if (n > 1000) {
		B::solve();
		return 0;
	}

	dp[0] = 0;
	for (int i = 1; i <= n; i ++ ) 
		for (int j = m; j >= a[0][i]; j -- )
			dp[j] = max(dp[j], dp[j - a[0][i]] + 1);
	for (int i = 1; i <= n; i ++ ) 
		for (int j = a[1][i]; j <= m; j ++ ) 
			dp[j] = max(dp[j], dp[j - a[1][i]] + 2);
	cout << dp[m] << '\n';
	return 0;
}
