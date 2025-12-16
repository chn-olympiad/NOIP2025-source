#include <bits/stdc++.h>
#define FOR(i, l, r) for (int i = (l); i <= (r); ++i)
#define ROF(i, r, l) for (int i = (r); i >= (l); --i)
#define PB push_back
#define MP make_pair
#define PII pair<int, int>
#define FI first
#define SE second
#define allc(v) (v).begin(), (v).end()
#define popc(x) __builtin_popcount((x))
#define SZ(v) (int)((v).size())
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
template <typename A, typename B>
void chkmax(A &x, B y) {
	x = (x > y) ? x : y;
}
template <typename A, typename B>
void chkmin(A &x, B y) {
	x = (x < y) ? x : y;
}
bool Meb;
namespace lyl {
	const int N = 1e5 + 5;
	const ll inf = 1e18;
	int n;
	ll m, x[N], y[N];
	void solve() {
		cin >> n >> m;
		ll mn1 = inf, mn2 = inf;
		FOR (i, 1, n) {
			cin >> x[i] >> y[i];
			chkmin(mn1, x[i] + y[i]);
		}
		sort(x + 1, x + n + 1);
		ll cur = 0, ans = 0;
		FOR (i, 0, n) {
			cur += x[i];
			chkmax(ans, (m - cur) / mn1 * 2 + i);
		}
		cout << ans << '\n';
	}
}
bool Mbe;
int main() {
	 freopen("candy.in", "r", stdin);
	 freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	lyl::solve();
	cerr << "Space: " << abs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
