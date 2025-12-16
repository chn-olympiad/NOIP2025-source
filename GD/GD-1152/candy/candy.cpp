#include <bits/stdc++.h>
using namespace std;

// if the price doesn't change
// we can just buy the one with min price

// consider another angle
// what if we try to find the min price to buy n candies

// when the price changes
// what will the answer look like?
// can we bin search?

// let's consider case B x > y
// we can't just build everything ground up
// at first we can only choose x
// 1 -> min(x)
// 2 -> min(min(x) + min2(x), min(x + y))
// 3 -> min(sum3(min(x)), sum2(min(x))+y, 3 * i)

// shape of solution:
// first i smallest of x, then choose a single one with min(x + y)
// then repeat

// what if the rest can't be broken into pairs
// we'll just use the same x

// proof of correctness
// say if there is another y' we choose
// x' + y' > x + y
// therefore we can replace it with x + y

using ll = long long;

struct node {
	ll x, y;
};

ll n, m;
node a[100010];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
	a[0] = {0, 0};
	sort(a + 1, a + n + 1, [](node x, node y) {
		return x.x < y.x;
	});
	ll mins = 0x3f3f3f3f3f3f3f3f, minx = 0x3f3f3f3f3f3f3f3f, ans = 0, sx = 0, cnt = 0;
	for (int i = 1; i <= n; i++) mins = min(mins, a[i].x + a[i].y);
	for (int i = 1; i <= n; i++) if (a[i].x + a[i].y == mins) minx = min(minx, a[i].x);
 	// for m and only mins
	// what can we do?
	// if only 1 cycle + 1 -> 2 + [can add the x]
	// if two cycles + 1 -> 
	for (int i = 0; i <= n; i++) {
		if (a[i].x + a[i].y == mins) continue;
		sx += a[i].x, cnt += i > 0;
		ll res = m - sx;
		if (res < 0) continue;
		ll cycles = res / mins, rem = (res % mins) >= minx;
		ans = max(ans, cnt + cycles * 2 + rem);
	}
	cout << ans << endl;
}
