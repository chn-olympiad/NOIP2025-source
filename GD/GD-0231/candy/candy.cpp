#include <bits/stdc++.h>

using namespace std;

#define lowbit(x) ((x) & -(x))
typedef long long ll;
typedef pair<int, int> pii;
const int N = 1e5 + 5;

template<typename T> void chk_min(T &x, T y) { x = min(x, y); }
template<typename T> void chk_max(T &x, T y) { x = max(x, y); }

int n, mn = 2e9 + 5;
ll m, ans;
pii c[N];

int main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> c[i].first >> c[i].second, chk_min(mn, c[i].first + c[i].second);
	sort(c + 1, c + n + 1, [](pii x, pii y) { return x.first < y.first; });
	ll s = 0;
	ans = m / mn * 2;
	for (int i = 1; i <= n; ++i) {
		s += c[i].first;
		chk_max(ans, i + (m - s) / mn * 2);
	}
	cout << ans;
	return 0;
}