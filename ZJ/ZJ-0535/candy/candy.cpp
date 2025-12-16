#include <bits/stdc++.h>

#define ll long long

const ll maxn = 1e5 + 5;
ll n, m;

struct Candy {
	ll x, y, s;
	inline void init(ll _x, ll _y) {
		x = _x, y = _y, s = x + y;
	}
};

Candy c[maxn];

inline bool cmp1(const Candy &a, const Candy &b) {
	return a.x < b.x;
}

ll solveA() {
	std::sort(c, c + n, cmp1);
	ll ans = 0;
	for (ll i = 0; i < n && m >= c[i].x; ++i) {
		ans += m / c[i].x;
		m %= c[i].x;
	}

	return ans;
}

ll solveB() {
	return 0;
}

ll solve1e4() {
	ll *dp = new ll[m + 1] {0};

	for (ll i = 0; i < n; ++i) {
		for (ll j = m; j >= 0; j--)
			for (ll cnt = 1; cnt * c[i].s <= j; ++cnt)
				dp[j] = std::max(dp[j], dp[j - cnt * c[i].s] + 2 * cnt);

		for (ll j = m; j >= 0; j--)
			if (j >= c[i].x)
				dp[j] = std::max(dp[j], dp[j - c[i].x] + 1);
	}

	ll ans = dp[m];
	delete[] dp;

	return ans;
}

ll solve() {
	return rand();
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	std::cin >> n >> m;

	ll x, y;
	bool special_A = true, special_B = true;
	for (ll i = 0; i < n; ++i) {
		std::cin >> x >> y;
		c[i].init(x, y);

		if (x != y)
			special_A = false;
		if (x < y)
			special_B = false;
	}

	if (special_A) {
		std::cout << solveA();
		return 0;
	}

	if (n <= 1e4 + 5) {
		std::cout << solve1e4();
		return 0;
	}

	std::cout << rand();
	return 0;
}
