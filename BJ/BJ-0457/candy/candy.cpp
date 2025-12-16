/**
 * @brief NOIP 2025
 *        Problem A. candy
 * @author BJ-0457    liuli688
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pll;

const int N = 1e5 + 10;
pll a[N], b[N];
ll n, m, ans, cost[2];

#define fst first
#define snd second

ll solve(ll m) {
	for (int i = 1; i <= n; ++i)
		a[i] = b[i];
	vector<int> buy;
	ll ans = 0;
	sort(a + 1, a + n + 1, [](pll x, pll y) {
		return x.fst < y.fst;
	}); //x
	for (int i = 1; i <= n; ++i)
		if (m >= a[i].fst) {
			++ans;
			m -= a[i].fst;
			buy.push_back(a[i].fst);
			swap(a[i].fst, a[i].snd);
		}
	sort(a + 1, a + n + 1, [](pll x, pll y) {
		return x.fst + x.snd <= y.fst + y.snd;
	}); //x+y
	for (int i = 1; i <= n; ++i)
		if (a[i].fst + a[i].snd <= buy.back() || m + buy.back() >= a[i].fst + a[i].snd) {
			++ans;
			m += buy.back() - (a[i].fst + a[i].snd);
			buy.pop_back();
		}
	return ans;
}

signed main() {
	cin.tie(nullptr) -> sync_with_stdio(false);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
		cin >> a[i].fst >> a[i].snd;
	sort(a + 1, a + n + 1, [](pll x, pll y) {
		return x.fst + x.snd < y.fst + y.snd;
	});
	//cerr << a[1].fst << ' ' << a[1].snd << '\n';
	ll s = a[1].fst + a[1].snd;
	ans = m / s * 2;
	m %= s;
	cost[0] = a[1].snd;
	cost[1] = a[1].fst;
	sort(a + 1, a + n + 1, [](pll x, pll y) {
		return x.fst < y.fst;
	});
	//for (int i = 1; i <= n; ++i)
    //    cerr << a[i].fst << " \n"[i == n];
	ll c = ans;
	//cerr << m << '\n';
	for (int i = 1; i <= n; ++i)
        if (c && a[i].fst < cost[c & 1]) {
            m += cost[c & 1] - a[i].fst;
            swap(a[i].fst, a[i].snd);
            --c;
        } //else if (c > 1 && i < n && a[i].fst + a[i + 1].fst < cost[0] + cost[1]) {
          //  m += cost[0] + cost[1] - a[i].fst - a[i + 1].fst;
         //   swap(a[i].fst, a[i].snd);
          //  swap(a[i + 1].fst, a[i + 1].snd);
         //   c -= 2;
        //}
    //cerr << c << ' ' << m << '\n';
    //for (int i = 1; i <= n; ++i)
    //    cerr << a[i].fst << " \n"[i == n];
	ll last;
	do {
        last = ans;
        sort(a + 1, a + n + 1, [](pll x, pll y) {
            return x.fst < y.fst;
        });
        for (int i = 1; i <= n; ++i)
            if (a[i].fst <= m) {
                m -= a[i].fst;
                swap(a[i].fst, a[i].snd);
                ++ans;
            }
	} while (last != ans);
	sort(a + 1, a + n + 1, [](pll x, pll y) {
            return x.fst < y.fst;
        });
    //for (int i = 1; i <= n; ++i)
    //    cerr << a[i].fst << " \n"[i == n];
    //cerr << m << '\n';
	cout << ans << '\n';
	return 0;
}

/// passwd: !noip@Nov29,2025:dream
