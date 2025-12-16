#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;

struct cd_s {
	ll x, y, he;
} cd[N];

bool cmp(cd_s a, cd_s b) {
	return a.x < b.x;
}

ll arr[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n; ll m; scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		scanf("%lld%lld", &cd[i].x, &cd[i].y);
		cd[i].he = cd[i].x + cd[i].y;
	}
	ll mn = 1e12;
	for (int i = 1; i <= n; ++i) {
		if (mn > cd[i].he) {
			mn = cd[i].he;
		}
	}
	for (int i = 1; i <= n; ++i) {
		arr[i] = cd[i].x;
	}
	sort(arr + 1, arr + n + 1);
	ll ans = 0, cost = 0, res = 0;
	ans = m / mn * 2;
	for (int i = 1; i <= n; ++i) {
		if (cost + arr[i] <= m) {
			++res;
			cost += arr[i];
			ans = max(ans, res + (m - cost) / mn * 2);
		}
	}
	printf("%lld\n", ans);
	return 0;
}
