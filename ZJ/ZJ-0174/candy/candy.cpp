#include <bits/stdc++.h>

#define int long long

using namespace std;

int read() {
	int x = 0, y = 1; char c = getchar();
	while(!isdigit(c)) {
		if(c == '-') y = -1;
		c = getchar();
	}
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * y;
}

const int N = 1e5 + 10, INF = 0x3f3f3f3f3f3f3f3f;

int n, m, s, t = INF;
struct node {
	int a, b;
} v[N];
int ans;

bool cmp(node x, node y) {
	return x.a < y.a;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) {
		v[i].a = read(), v[i].b = read();
		t = min(v[i].a + v[i].b, t);
	}
	sort(v + 1, v + 1 + n, cmp);
	ans = m / t * 2;
	for (int i = 1; i <= n; ++i) {
		s += v[i].a;
		ans = max(ans, (m - s) / t * 2 + i);
	}
	cout << ans;
	return 0;
}
