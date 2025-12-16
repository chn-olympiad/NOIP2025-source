#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<int, int>
#define pll pair<ll, ll>
#define all(x) (x).begin(), (x).end()
bool be;
constexpr int N = 1e5 + 5;
int n, a[N], b = INT_MAX;
ll m;
bool en;
int main()
{
	freopen("candy.in", "r", stdin);
#ifdef xu
	cerr << (&be - &en) / 1024.0 / 1024 << " MB\n-----------------" << endl;
#else
	freopen("candy.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		int x, y;
		cin >> x >> y;
		a[i] = x;
		b = min(b, x + y);
	}
	sort(a + 1, a + 1 + n);
	ll ans = 0;
	for (int i = 0; i <= n; ++i) {
		m -= a[i];
		ans = max(ans, i + m / b * 2);
	}
	cout << ans << endl;
	return 0;
}