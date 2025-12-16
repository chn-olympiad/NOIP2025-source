#include <bits/stdc++.h>
using namespace std;

using i32 = int;
using i64 = long long;
using pii = pair<i32, i32>;

#define FILE "candy"
#define endl "\n"

const i64 MOD = 998244353;
const i32 N = 1e5 + 10;

i32 n, m;
i32 x[N], y[N];
i32 dp[10000000];

void solve() {
	cin >> n >> m;
	for (i32 i=1; i<=n; ++i) {
		cin >> x[i] >> y[i];
	}
	for (i32 i=1; i<=n; ++i) {
		for (i32 j=m-x[i]; ~j; --j) {
			dp[j+x[i]] = max(dp[j+x[i]], dp[j]+1);
		}
		for (i32 j=0; j+x[i]+y[i]<=m; ++j) {
			dp[j+x[i]+y[i]] = max(dp[j+x[i]+y[i]], dp[j]+2);
		}
	}
	cout << dp[m] << endl;
}

int main() {
	freopen(FILE ".in", "r", stdin);
	freopen(FILE ".out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	solve(); return 0;
}
