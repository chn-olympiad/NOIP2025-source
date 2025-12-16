#include <bits/stdc++.h>
using namespace std;
using i32 = int32_t;
using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;
#define csep constexpr
csep i32 inf32 = 0x3f3f3f3f;
csep i64 inf64 = 0x3f3f3f3f3f3f3f3fll;

// -------------------------------------------------------------------------------------

csep i32 MAXN = 3e3 + 5;

i32 n, q;
i64 a[MAXN], p[MAXN];
i64 psecmax[MAXN][MAXN];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (i32 i = 1; i <= n; ++i) {
		cin >> a[i];
		p[i] = p[i - 1] + a[i];
	}
	for (i32 i = 1; i <= n; ++i) {
		psecmax[i][i] = p[i];
		for (i32 j = i + 1; j <= n; ++j)
			psecmax[i][j] = max(p[j], psecmax[i][j - 1]);
	}
	cin >> q;
	while (q--) {
		i32 L, R;
		cin >> L >> R;
		u64 ans = 0;
		for (i32 i = 1; i <= n; ++i) {
			i64 cur = ~inf64;
			for (i32 l = max(1, i - R + 1); l <= i && l + L - 1 <= n; ++l)
				cur = max(cur, psecmax[l + max(L, i - l + 1) - 1][l + min(R, n - l + 1) - 1] - p[l - 1]);
			ans ^= (u64(i) * u64(cur));
		}
		cout << ans << '\n';
	}
	fflush(stdout);
	return 0;
}