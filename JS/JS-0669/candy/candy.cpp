#include <bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int, int>
#define mkp make_pair
#define fi first
#define se second
#define vi vector<int>
#define eb empalce_back
#define pb push_back
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define per(i, j, k) for (int i = (j); i >= (k); --i)
using namespace std;
inline void smax(int &a, int b) { a = max(a, b); }
inline void smin(int &a, int b) { a = min(a, b); }

const int N = 1e5 + 7;
int n, m, ans = 0, minn = 1e18 + 7, p;
pii cdy[N], b[N];

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	cin >> n >> m;
	rep(i, 1, n) {
		cin >> cdy[i].fi >> cdy[i].se;
		if (cdy[i].fi + cdy[i].se < minn) {
			minn = cdy[i].fi + cdy[i].se;
			p = i;
		}
		b[i] = mkp(cdy[i].fi, i);
	}
	sort(b + 1, b + 1 + n);
	ans = m / minn * 2;
	int sum = 0, flg = 0;
	rep(i, 1, n) {
		sum += b[i].fi;
		if (sum > m) break;
		int cur = i + (m - sum) / minn * 2;
		smax(ans, cur);
	}
	cout << ans << '\n';

	return 0;
}