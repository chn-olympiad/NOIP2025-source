#include <bits/stdc++.h>
using namespace std;
using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;
#define csep constexpr

// -------------------------------------------------------------------------------------

csep i32 MAXN = 1e5 + 5;

i32 n;
i64 m, x[MAXN], xy[MAXN], ans;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (i32 i = 1; i <= n; ++i) {
		i64 xi, yi;
		cin >> xi >> yi;
		x[i] = xi, xy[i] = xi + yi;
	}
	sort(x + 1, x + n + 1);
	sort(xy + 1, xy + n + 1);
	i64 xs = 0;
	for (i32 i = 0; i <= n; ++i) {
		xs += x[i];
		if (xs > m)
			break;
		ans = max(ans, i + (m - xs) / xy[1] * 2);
	}
	cout << ans << '\n';
	fflush(stdout);
	return 0;
}