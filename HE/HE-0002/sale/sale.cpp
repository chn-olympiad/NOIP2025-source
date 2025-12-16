#include <bits/stdc++.h>
#define _for(i,a,b) for (int i = a; i <= b; ++i)
#define for_(i,a,b) for (int i = a; i >= b; --i)
typedef unsigned long long ull;
typedef long double ldb;
typedef long long ll;
typedef double db;
typedef std::pair <int, int> pii;
typedef std::pair <ll, ll> pll;
const int N = 5010, P = 998244353;
const ll inf = 1ll << 60;
namespace IO {
	int rnt () {
		int x = 0, w = 1; char c = getchar ();
		while (!isdigit (c)) { if (c == '-') w = -1; c = getchar (); }
		while (isdigit (c)) x = x * 10 + c - '0', c = getchar ();
		return x * w;
	}
}
namespace SOLVE {
	using namespace IO;
	int ID, n, m, a[N], ans;
	int pw2[N], C[N][N];
	void Init (int n) {
		pw2[0] = 1;
		_for (i, 1, n) pw2[i] = 2ll * pw2[i - 1] % P;
		_for (i, 0, n) {
			C[i][0] = 1;
			_for (j, 1, i)
				C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % P;
		}
		return;
	}
	void In () {
		n = rnt (), m = rnt ();
		_for (i, 1, n) a[i] = rnt ();
		return;
	}
	void Solve () {
		ans = 0;
		if (m == 1) {
			ans = pw2[n];
			return;
		}
		std::sort (a + 1, a + n + 1, std::greater <int> ());
		_for (i, 1, n) {
			int p = 0, t = 0;
			while (a[p + 1] >= a[i] * 2)
				++p;
			if (p > m - 2) break;
			if (p == i - 1) continue;
			int w = C[p][m - 2 - p];
			int k = i + 1, f = pw2[n - i] - 1;
			_for (j, p + 1, i - 1) {
				int _f = (a[i] < a[j]);
				_for (k, i + 1, n)
					if (a[i] + a[k] < a[j])
						_f = (_f + pw2[n - k]) % P;
				while (a[i] + a[k] >= a[j])
					f = (f + P - pw2[n - k]) % P, ++k;
				if (m - 2 - j + 1 < 0) continue;
				if (m - 2 - j + 1 > n) continue;
				int g = C[i - 2][m - 2 - j + 1];
				ans = (ans + 1ll * (f + (a[i] < a[j])) * g) % P;
			}
		}
		ans = (pw2[n] + P - ans) % P;
		return;
	}
	void Out () {
		printf ("%d\n", ans);
		return;
	}
}
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	SOLVE::ID = IO::rnt ();
	int T = IO::rnt ();
	SOLVE::Init (5000);
	while (T--) {
		SOLVE::In ();
		SOLVE::Solve ();
		SOLVE::Out ();
	}
	return 0;
} /*
1 56 2
2 31 2
3 31 1
4 25 1
118 112

1 56 2
2 31 1
3 31 2
4 25 1
118 112

1 56 1
2 31 2
3 31 2
4 25 1
118 112
*/