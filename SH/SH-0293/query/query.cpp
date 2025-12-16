#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;
typedef long long ll;
const int MAX_N = 5e4 + 10;
const ll INF = 1e18;

int n, q;
ll a[MAX_N];

void solve(int L, int R) {
	ll mx = -INF; ull res = 0;
	for (int i = 1; i <= n; i++) {
		mx = -INF;
		for (int l = 1; l <= i; l++)
			for (int r = max(i, L + l - 1); r <= min(n, R + l - 1); r++)
				mx = max(mx, a[r] - a[l - 1]);
		res ^= i * (ull)mx;
	}
	cout << res << "\n";
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) a[i] += a[i - 1];
	cin >> q;
	while (q--) {
		int L, R; cin >> L >> R;
		solve(L, R);
	}
	return 0;
}
