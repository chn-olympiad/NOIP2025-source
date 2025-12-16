#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int N = 1e5 + 6;

struct Candy {
	int x, y, idx;
	bool operator< (const Candy& other) const {
		if (x + y == other.x + other.y) {
			return y > other.y;
		}
		return x + y < other.x + other.y;
	}
} candies[N], half_x[N], half_y[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	int n;
	ll m;
	cin >> n >> m;

	bool eqqqq = true;

	for (int i = 1; i <= n; i++) {
		int x, y;
		cin >> x >> y;
		candies[i] = {x, y, i};
		half_x[i] = {x, 0, i};
		half_y[i] = {y, 0, i};
		if (x != y) eqqqq = false;
	}

	sort(candies + 1, candies + 1 + n);
	sort(half_x + 1, half_x + 1 + n);
	sort(half_y + 1, half_y + 1 + n);

	// for (int i = 1; i <= n; i++) {
	// 	auto [x, y, idx] = candies[i];
	// 	fprintf(stderr, "%d: %d, %d\n", idx, x, y);
	// }
	// fprintf(stderr, "%s\n", " ");
	// for (int i = 1; i <= n; i++) {
	// 	auto [x, y, idx] = half_x[i];
	// 	fprintf(stderr, "%d: %d\n", idx, x);
	// }
	// fprintf(stderr, "%s\n", " ");
	// for (int i = 1; i <= n; i++) {
	// 	auto [x, y, idx] = half_y[i];
	// 	fprintf(stderr, "%d: %d\n", idx, x);
	// }
	// fprintf(stderr, "%s\n", " ");

	ll cnt = 0;

	cnt = m / (ll)(candies[1].x + candies[1].y);
	m -= (ll)(candies[1].x + candies[1].y) * cnt;
	cnt <<= 1;
	// fprintf(stderr, "left m = %lld\n", m);

	bool lst_y = false;
	for (int i = 1; i <= n; i++) {
		if (half_x[i].idx == candies[1].idx) continue;
		if (m >= (ll)half_x[i].x) {
			m -= half_x[i].x;
			cnt++;
		}
		else {
			// m < x
			if (!lst_y && half_x[i].x <= m + candies[1].y) {
				lst_y = true;
				cnt += 0;
				m += candies[1].y - half_x[i].x;
			}
			else break;
		}
	}

	if (eqqqq) {
		cnt = m / (ll)(candies[1].x);
	}
	
	cout << cnt << '\n';
	return 0;
}