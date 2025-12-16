#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = (int)5e4 + 5;
const int _N = N + 5;
const ll INF = (ll)1e18 + 5;
ll a[_N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int n; cin >> n;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		a[i] += a[i - 1];
	}
	int q; cin >> q;
	while(q--) {
		int lj, rj; cin >> lj >> rj;
		ull ans = 0;
		for(int i = 1; i <= n; i++) {
			ll res = -INF;
			for(int len = lj; len <= rj; len++) {
				for(int l = max(1, i - len + 1); l <= i; l++) {
					int r = l + len - 1; if(r > n) break;
					//cout << len << " " << l << " " << r << endl;
					res = max(res, a[r] - a[l - 1]);
				}
			}
			//cout << res << " ";
			ans ^= (i * res);
		}
		cout << ans << endl;
	}
	return 0;
}
