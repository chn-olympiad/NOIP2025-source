#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while(!isdigit(ch)) { if(ch == '-') f = -1; ch = getchar(); }
	while(isdigit(ch)) { x = x * 10 + ch - '0'; ch = getchar(); }
	return x * f;
}
const int N = 1e5 + 100;
int n, m, ans, mi = 1e18, a[N];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1, b; i <= n; ++i) {
		a[i] = read(), b = read();
		mi = min(mi, a[i] + b);
	}
	sort(a + 1, a + 1 + n);
	for(int i = 0, s = 0; i <= n; ++i) {
		s += a[i];
		if(s > m) break;
		ans = max(ans, i + (m - s) / mi * 2);
	}
	cout << ans << '\n';
}