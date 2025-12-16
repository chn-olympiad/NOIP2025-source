#include <bits/stdc++.h>

using namespace std;

#define int long long

typedef pair<int, int> PII;
typedef long long ll;

#define fir first
#define sec second
#define ep emplace
#define eb emplace_back

#define lowbit(x) ((x) & (-(x)))

inline int read() {
	int x = 0, f = 1; char ch = getchar();
	for (; !isdigit(ch); ch = getchar()) if (ch == '-') f = -1;
	for (; isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
	return x * f;
}

const int N = 100010;

int n, m, ans, sum, x[N], y[N], t[N];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; i ++ ) x[i] = read(), y[i] = read(), t[i] = x[i] + y[i];
	sort(t + 1, t + n + 1);
	sort(x + 1, x + n + 1);
	for (int i = 0; i <= n; i ++ ) {
		sum += x[i];
		int cnt = (m - sum) / t[1];
		ans = max(ans, i + cnt * 2);
	}
	printf("%lld\n", ans);
	return 0;
}
/*
8:36
两个为一组，则问题变为有些组随便选，有些组只能选一个。
只会选代价最小的组别，只能选一个的组为 x_i。
8:45
finish 100pts
*/
