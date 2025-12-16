#include <algorithm>
#include <iostream>
#include <fstream>
#include <cassert>

using namespace std;
using ull = unsigned long long;

ifstream fin("sale.in");
ofstream fout("sale.out");

const int kN = 1e5 + 1, kM = 998244353, kV = 5e3 + 1;

int _, t, n, m, q, ans, a[kN], c[kN], P[kV], C[kV][kV];

int main() {
	fin.tie(0)->sync_with_stdio(0);
	C[0][0] = P[0] = 1;
	for (int i = 1; i < kV; i++) {
		C[i][0] = 1, P[i] = 2ll * P[i - 1] % kM;
		for (int j = 1; j <= i; j++)
			C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % kM;
	}
	fin >> _ >> t;
	while (t--) {
		fin >> n >> m;
		ans = 0, fill(c + 1, c + n + 1, 0);
		for (int i = 1; i <= n; i++)
			fin >> a[i];
		sort(a + 1, a + n + 1);
		for (int i = 1, p = 2; i <= n; i++) {
			for (p = max(p, i + 1); p <= n && a[p] / 2 < a[i]; p++);
			c[i] = p;
		}
		for (int i = 1, p; i <= n; i++) {
			for (p = 1; p <= n; p++)
				if (p != i && (a[p] > a[i] / 2))
					break;
			int res = 0;
			for (int j = p, k = p - 1; j <= n && a[j] < a[i]; j++) {
				if (j == i)
					continue;
				for (; k >= 1 && a[k] + a[j] >= a[i]; k--);
				int t = n - j - 1;
				if (m - 2 - t >= 0)
					res = (res + 1ll * C[n - c[j] + 1][m - 2 - t] * P[k] % kM) % kM;
			}
			ans = (ans + res) % kM;
			// cerr << i << ' ' << res << '\n';
		}
		// cerr << P[n] << ' ' << ans << '\n';
		fout << (1ll * P[n] - ans + kM) % kM << '\n';
	}
	return 0;
}
/*
g++ -std=c++14 -O2 -fsanitize=address,undefined -Wextra -Wall code.cpp -o code && time ./code

5 5
241951671 241951671 251607302 335678433 483903342
120975835 120975835 125803651 167839216 241951671
*/