#include <bits/stdc++.h>
#define int long long
#define ll unsigned long long
using namespace std;
const int N = 5e4 + 5;

int n, a[N], m, s[N], minl, maxl;
ll ans;

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> m;
	while (m--) {
		ans = 0;
		cin >> minl >> maxl;
		for (int i = 1; i <= n; i++) {
			int maxn = -1e12;
			for (int len = minl; len <= maxl; len++) 
				for (int l = max(1ll, i - len + 1); l <= min(i, n - len + 1); l++) {
					int r = l + len - 1;
					maxn = max(maxn, s[r] - s[l - 1]);
				}
			ll k = maxn;
			ans ^= (i * k);	
		}
		cout << ans << '\n';
	}
	return 0;
}

