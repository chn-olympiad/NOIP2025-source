#include <bits/stdc++.h>
using namespace std;

using uint = unsigned int;
using ll = long long;

void _init() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
}

int n;
struct Candy {
	int x = 0, y = 0;
	
	bool operator < (const Candy& another) const {
		return x < another.x;
	}
};
vector<Candy> c;
ll m, ans;

int main() {
	_init();
	
	cin >> n >> m;
	c.resize(n+1);
	for (int i = 1; i <= n; i++) {
		cin >> c[i].x >> c[i].y;
	}
	sort(c.begin(), c.end());
	
	int mn = c[1].x + c[1].y;
	for (int i = 2; i <= n; i++) {
		mn = min(mn, c[i].x + c[i].y);
	}
	ll amt = m / mn * 2;
	m %= mn;
	ans = amt;
	
	for (int i = 1; i <= n; i++) {
		if (m >= c[i].x) {
			m -= c[i].x;
			amt++;
		} else {
			if (m + mn < c[i].x) break; // borrow 2 isn't enough
			m += mn - c[i].x;
			amt--; // borrow 2, get 1 new
		}
		if (amt < 0) break;
		ans = max(ans, amt);
	}
	
	cout << ans << endl;
}
