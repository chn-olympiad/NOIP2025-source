#define ffopen(s) \
cin.tie(0)->sync_with_stdio(0), cout.tie(0), cerr.tie(0); \
if (*#s) freopen(#s ".in", "r", stdin); \
if (*#s) freopen(#s ".out", "w", stdout); \
//
#include <bits/stdc++.h>
#define chkmax(x, y) ((x)=max((x),(y)))
#define chkmin(x, y) ((x)=min((x),(y)))
using namespace std;
using intl = long long;
const intl N = 5000, inf = 0x3f3f3f3f3f3f3f3f, Mod = 998244353;
intl fpow(intl a, intl b) { intl c = 1; for (; b; (a *= a) %= Mod, b >>= 1) if (b & 1) (c *= a) %= Mod; return c; }
int n, m;
intl aa[N + 10];
namespace BF {
	bool isBF() { return n <= 40; }
	int idx[N + 10]; intl b[N + 10];
	intl f[N * 2 + 10];
	intl gtmax() {
		memset(f, 0, sizeof f);
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= 0; j--) {
				if (j - b[i] >= 0)
				chkmax(f[j], f[j - b[i]] + aa[i]);
			}
		}
		return f[m];
	}
	void slove() {
		iota(idx + 1, idx + 1 + n, 1);
		intl ALL = (1 << n) - 1;
		intl ans = 0;
		for (intl S = 0; S <= ALL; S++) {
			for (int i = 1; i <= n; i++) {
				b[i] = (S >> (i - 1) & 1) + 1;
			}
			sort(idx + 1, idx + 1 + n, [&](int i, int j) {
				if (aa[i] * b[j] != aa[j] * b[i]) return aa[i] * b[j] > aa[j] * b[i];
				if (aa[i] != aa[j]) return aa[i] > aa[j];
				return i < j;
			} );
			intl res = m, sum = 0;
			for (int ii = 1; ii <= n; ii++) {
				int i = idx[ii];
				if (res >= b[i]) res -= b[i], sum += aa[i];
			}
			if (sum == gtmax()) ++ans, ans %= Mod;
		}
		cout << ans % Mod << '\n';
	}
}
namespace TaskA {
	bool isTaskA() {
		for (int i = 1; i < n; i++) if (aa[i] != aa[i + 1]) return false;
		return true;
	}
	void slove() {
		cout << fpow(2, n) % Mod << '\n';
	}
}
//namespace TaskMeq2 {
//	bool isTaskMeq2() { return m == 2; }
//	void slove() {
//		int p = 1;
//		for (int i = 2; i <= n; i++) {
//			if (a[i] == a[1]) p = i;
//		}
//		cerr << p << " P\n";
//		intl ans = 0;
//		ans += (fpow(2, p) + Mod - 1) % Mod * fpow(2, n - p) % Mod, ans %= Mod;
//		intl pi = 1;
//		for (int i = p + 1; i <= n; i++) {
//			intl now = 1;
//			if ((a[i] << 1) <= a[1]) ++now; // y == 1
//			pi = pi * now % Mod;
//		}
//		ans += pi, ans %= Mod;
//		cout << ans << '\n';
//	}
//}
//namespace TaskMeq2 {
//	bool isTaskMeq2() { return m == 2; }
//	intl a[N + 10];
//	int b[N + 10], pb[N + 10], tn;
//	intl calc2() {
//		intl pi = 1;
//		for (int i = 2; i <= tn; i++) {
//			intl now = 1;
//			if ((a[i] << 1) <= a[1]) ++now; // y == 1
//			pi = pi * fpow(now, b[i]) % Mod;
//		}
//		return pi;
//	}
//	intl calc3() {
//		intl res = 0;
//		for (int i = 2; i <= tn; i++) {
//			for (int j = i + 1; j <= tn; j++) {
//				if (a[i] + a[j] < a[1]) continue;
//				if (a[1] >= (a[j] << 1)) break;
//				intl pi = (fpow(2, b[i]) + Mod - 1) % Mod * (fpow(2, b[j]) + Mod - 1) % Mod * fpow(2, n - pb[j]) % Mod;
//				res += pi, res %= Mod;
//			}
//			if (b[i] >= 2 && a[i] + a[i] > a[1]) {
//				res += ((intl) b[i] * (b[i] - 1) / 2) % Mod, res %= Mod;
//			}
//		}
//		return res;
//	}
//	void slove() {
//		tn = 0;
//		for (int i = 1; i <= n; i++) {
//			if (!tn || aa[i] != a[tn]) a[++tn] = aa[i];
//			++b[tn];
//		}
//		for (int i = 1; i <= tn; i++) pb[i] = pb[i - 1] + b[i];
//		intl ans = 0;
//		ans += (fpow(2, b[1]) + Mod - 1) % Mod * fpow(2, n - b[1]) % Mod, ans %= Mod;
//		ans += calc2(), ans %= Mod;
//		ans += calc3(), ans %= Mod;
//		cout << ans << '\n';
//	}
//}
void slove() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> aa[i];
	sort(aa + 1, aa + 1 + n, greater<intl>());
	if (BF::isBF()) return BF::slove();
	if (TaskA::isTaskA()) return TaskA::slove();
//	if (TaskMeq2::isTaskMeq2()) return TaskMeq2::slove();
}
int main() { ffopen(sale);
	int C, T;
	cin >> C >> T;
	while (T--) {
		slove();
	}
	return 0;
}
/*
0 1
4 2
14 13 9 9
*/
