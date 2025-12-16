#include <cstdio>
#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

template <typename T>
using minHeap = priority_queue<T, vector<T>, greater<T>>;

using ll = long long;

const int N = 1e5 + 10;

int n, x[N], y[N];
ll m;

namespace yzh {

void solve() {
	int mi = x[1] + y[1];
	for (int i = 2; i <= n; ++i) {
		mi = min(mi, x[i] + y[i]);
	}
	ll ans = 0;
	sort(x + 1, x + n + 1);
	ll sum = 0;
	for (int i = 0; i <= n; ++i) {
		sum += x[i];
		if (sum > m) break;
		ll res = (m - sum) / mi * 2 + i;
		ans = max(ans, res);
	}
	printf("%lld\n", ans);
}

}

int main() {
#ifndef XuYueming
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
#endif
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		scanf("%d%d", &x[i], &y[i]);
	}
	yzh::solve();
	return 0;
}

