#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 10;
const ll Max = 2e9;
int n;
ll m;
struct Candy {
	ll x, y;
	bool operator < (const Candy &o) const {
		return x < o.x;
	}
}c[N];
ll ans = 0, sum;
Candy mn = {Max, Max};
ll calc (ll res) {
	ll cnt = res / (mn.x + mn.y);
	bool flag = 0;
	if (cnt * (mn.x + mn.y) + mn.x <= res) {
		flag = 1;
	}
	cnt <<= 1;
	if (flag) cnt++;
	return cnt;
}
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	scanf ("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf ("%lld%lld", &c[i].x, &c[i].y);
		if (c[i].x + c[i].y < mn.x + mn.y) {
			mn = c[i];
		} else if (c[i].x + c[i].y == mn.x + mn.y and c[i].x < mn.x) {
			mn = c[i];
		}
	}
	for (int i = 1; i <= n; i++) {
		if (c[i].x == mn.x and c[i].y == mn.y) {
			swap (c[i], c[n]);
			break;
		}
	}
	n--;
	sort (c + 1, c + 1 + n);
	ans = calc (m);
	for (int i = 1; i <= n; i++) {
		sum += c[i].x;
		if (sum > m) break;
		ans = max (ans, calc (m - sum) + i);
	}
	printf ("%lld\n", ans);
	return 0;
}
/*
3 15
1 1000000
7 7
1 13
*/
