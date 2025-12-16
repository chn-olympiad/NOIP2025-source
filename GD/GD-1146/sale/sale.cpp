#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using pii = pair<i32, i32>;

#define FILE "sale"
#define endl "\n"

const i64 MOD = 998244353;
const i32 N = 5e3 + 10;

i32 n, m, ans;
i32 a[N], w[N];
i32 dp[10000000];

struct node {
	i32 a, w;
	operator<(const node &o) {
		return a*o.w > o.a*w;
	}
} f[N];

i32 check(i32 res) {
	memset(dp, 0, sizeof(dp));
	for (i32 i=1; i<=n; ++i) {
		for (i32 j=m-w[i]; ~j; --j) {
			dp[j+w[i]] = max(dp[j+w[i]], dp[j]+a[i]);
		}
	}
	return (res == dp[m]);
}

void solve() {
	cin >> n >> m;
	for (i32 i=1; i<=n; ++i) {
		cin >> a[i];
	}
	i32 A = 1;
	for (i32 i=2; i<=n; ++i) {
		if (a[i] ^ a[1]) A = 0;
	}
	if (A) {
		i64 ans = 1;
		for (i32 i=1; i<=n; ++i) {
			ans = ans * 2 % MOD;
		}
		cout << ans << endl;
		return;
	}
	for (i32 s=0; s<(1<<n); ++s) {
		for (i32 i=0; i<n; ++i) {
			w[i+1] = 1 + i32((s>>i) & 1);
		}
		for (i32 i=1; i<=n; ++i) {
			f[i] = {a[i], w[i]};
		}
		sort(f+1, f+n+1);
		i32 res = 0, ref = m;
		for (i32 i=1; i<=n; ++i) {
			if (ref >= f[i].w) {
				ref -= f[i].w;
				res += f[i].a;
			}
		}
		ans += check(res);
	}
	cout << ans << endl;
}

int main() {
	freopen(FILE ".in", "r", stdin);
	freopen(FILE ".out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	i32 c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}
