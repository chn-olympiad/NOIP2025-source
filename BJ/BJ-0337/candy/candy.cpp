#include <iostream>
#include <algorithm>

#define ll long long

using namespace std;

const int maxn = 1e6 + 10;
const ll inf = 1e18;

int n;
ll m;
ll mn = inf, pos = 0;
struct node {
	ll x, y;
} a[maxn];

ll cal(ll s) {
	return (s / mn) * 2 + (s % mn >= a[pos].x);	
}
int main() {
	std::ios::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		if (mn > a[i].x + a[i].y) mn = a[i].x + a[i].y, pos = i;
	}
	sort(a + 1, a + n + 1, [](const node& x, const node& y) {
		return x.x < y.x;
	});
	ll s = 0, cnt = 0;
	ll ans = cal(m);
	for (int i = 1; i <= n; i++) {
		if (i == pos) continue;
		s += a[i].x;
		cnt++;
		ans = max(ans, cal(m - s) + cnt);
	}
	cout << ans << "\n";
	return 0;
}