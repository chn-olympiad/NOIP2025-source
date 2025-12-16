#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace dzq {
	constexpr ll N = 1e5 + 10, INF = 1e18;
	ll n, m;
	__int128 mn = INF, ans = INF;
	array<pair<__int128, __int128>, N> a;
	void main() {
		cin >> n >> m;
		for(ll i = 1, x, y; i <= n; i++) {
			cin >> x >> y;
			a[i] = {x, x + y};
			mn = min(mn, a[i].second);
		}
		sort(a.begin() + 1, a.begin() + n + 1);
		__int128 l = 0, r = INF, mid;
		a[0] = {0, 0};
		while(l < r) {
			mid = (l + r + 1) >> 1, ans = INF;
			for(ll i = 0, sum = 0; i <= n; i++) {
				sum += a[i].first;
				if((mid - i) & 1) {
					continue;
				}
				ans = min(ans, sum + (mid - i) / 2 * mn);
			}
			(ans <= m) ? l = mid : r = mid - 1;
		}
		cout << (ll)l << '\n';
	}
}

int main() {
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	dzq::main();
}
