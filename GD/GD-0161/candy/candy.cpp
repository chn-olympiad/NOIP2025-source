#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e5 + 10;
const int mod = 998244353;

int n, m;

struct candy { int fir, sec; } a[N];

bool cmp (candy a, candy b) { return a.fir < b.fir; }

vector <int> used;

int cnt;

void solve () {
	cin >> n >> m;
	for (int i = 1 ; i <= n ; i ++) 
		cin >> a[i].fir >> a[i].sec;

	int mn = 3e9;

	for (int i = 1 ; i <= n ; i ++) 
		mn = min(mn, a[i].fir + a[i].sec);

	// cerr << "Mn " << mn << '\n';

	sort (a + 1, a + 1 + n, cmp);

	for (int i = 1 ; i <= n ; i ++) {
		// cerr << a[i].fir << ' ' << a[i].fir * 2 << ' ' << mn << '\n';
		if (a[i].fir * 2 <= mn) {
			// cerr << "Buy " << a[i].fir << '\n';
			if (m >= a[i].fir)
				m -= a[i].fir, used.push_back(a[i].fir), a[i].fir = -1, cnt ++;
			else break;
		}
		else break;
	}

	int tot = m / mn * 2;

	m -= tot / 2 * mn;

	vector <int> lst;

	for (int i = 1 ; i <= n ; i ++) 
		if (a[i].fir != -1) lst.push_back (a[i].fir);

	sort (lst.begin(), lst.end());

	sort (used.begin(), used.end());

	// cerr << m << '\n';

	int ans1 = 0, ans2 = 0;
	int p = -1e9;

	if (used.size()) p = used.back();
	if (p + m >= mn) ans2 = 1;

	for (auto v : lst) { 
		// cerr << v << '\n';
		if (m >= v) m -= v, ans1 ++; 
		else break;
	}

	// cerr << ans1 << ' ' << ans2 << '\n';

	cout << tot + cnt + max(ans1, ans2) << '\n';
}

signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);

	int t = 1;
	// cin >> t;
	while (t --) solve();
}

/*


*/