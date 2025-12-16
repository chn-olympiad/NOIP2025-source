#include <cstdio>
#include <iostream>
#include <algorithm>

#define int long long

using namespace std;

const int N = 1e5 + 10, INF = 0x7fffffff;

struct node {
	int a, b; 
} num[N];

bool cmp(node a, node b) {
	return a.a < b.a;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	int minx = INF;
	for (int i = 1; i <= n; i ++) {
		cin >> num[i].a >> num[i].b;
		minx = min(minx, num[i].a + num[i].b);
	}
	sort(num + 1, num + n + 1, cmp);
	int ans = 0, las = 1;
	for (int i = 1; i < n; i ++) {
		if (num[i].a + num[i + 1].a < minx && m >= num[i].a) {
			m -= num[i].a;
			ans ++;
			las = i + 1;
		}
	}
	int maxx = 0;
	for (int i = 1; i <= n; i ++) {
		if (num[i].a + num[i].b == minx) {
			int tmp = 0;
			tmp = (m / minx) * 2;
			if ((m % minx) >= num[las].a) tmp ++;
			maxx = max(maxx, tmp);
		}
	}
	ans += maxx;
	cout << ans;
	return 0;
}
