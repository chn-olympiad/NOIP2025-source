#include <bits/stdc++.h>
using namespace std;
#define int long long

inline int read() {
	int flag = 1, x = 0; char c = getchar();
	while (c < '0' && c > '9') {
		if (c == '-') flag = -1;
		c = getchar();
	} 
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x;
}

const int N = 100010;
int n, m;
struct Node {
	int x, y;
	bool operator < (const Node &t) const {
		return x + y < t.x + t.y || x + y == t.x + t.y && x > t.x;
	}
} p[N];
vector<int> a;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; i ++) p[i] = {read(), read()};
	sort(p + 1, p + 1 + n);
	int k = p[1].x + p[1].y;
	for (int i = 1; i <= n; i ++) a.push_back(p[i].x);
	sort(a.begin(), a.end());
	int s = 0, ans = m / k * 2; 
	for (int i = 0; i < n; i ++) {
		s += a[i];
		ans = max(ans, i + 1 + (m - s) / k * 2);
	}
	printf("%lld\n", ans);
	return 0;	
}
