// https://cnblogs.com/aemmprty
// AD: dian ji shang fang lian jie ce bian lan mo bai Albert_Wei
// 2025.11.29 12:54 NOIP GG. Good bye. 
#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long x = 0, k = 1; char c = getchar();
	while (c != '-' && (c < '0' || c > '9')) c = getchar();
	if (c == '-') k = -1, c = getchar();
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * k;
}

const int N = 1e5 + 7;

int n;
long long m;

struct Node {
	long long x, y;
	bool operator < (const Node &p) {
		return x != p.x ? x < p.x : y < p.y;
	}
} t[N];

void solve() {
	n = read(), m = read();
	for (int i = 1; i <= n; i ++)
		t[i].x = read(), t[i].y = read();
	sort(t + 1, t + n + 1);
	long long mn = 2e18;
	for (int i = 1; i <= n; i ++)
		mn = min(mn, t[i].x + t[i].y);
	long long sum = 0, ans = 0;
	for (int i = 0; i <= n; i ++) {
		if (i) sum += t[i].x;
		if (sum > m) break;
		ans = max(ans, (m - sum) / mn * 2 + i);
	}
	cout << ans << '\n';
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int t = 1;
//	t = read();
	while (t --)
		solve();
	return 0;
} 
