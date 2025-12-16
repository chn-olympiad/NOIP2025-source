#include <bits/stdc++.h>
using namespace std;

const int N = 5005, mod = 998244353;
int a[N], C[N][N], pw[N];

inline void Mod(int &x) {if (x >= mod) x -= mod;}

void solve() {
	int n, m;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
	if (m == 1) {
		printf("%d\n", pw[n]);
		return;
	}
	sort(a + 1 , a + n + 1);
	reverse(a + 1, a + n + 1);
	int ans = 0;
	for (int i = 1, k = 0; i <= n; i ++ ) {
		while (k + 1 <= n && a[k + 1] >= 2 * a[i]) k ++ ;
		int k3 = i;
		for (int j = max(k + 1, m - n); j < i && j < m; j ++ ) {
			if (a[i] == a[j]) break;
			while (k3 + 1 <= n && a[k3 + 1] >= a[j] - a[i]) k3 ++ ;
			Mod(ans += 1ll * pw[n - k3] * C[i - 2][m - j - 1] % mod);
		}
	}
	printf("%d\n", (pw[n] + mod - ans) % mod);
}

/*
less
0 1
5 5
483903342 335678433 251607302 241951671 241951671
*/

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = C[0][0] = 1;
	for (int i = 1; i < N; i ++ ) C[i][0] = 1, pw[i] = 2 * pw[i - 1] % mod;
	for (int i = 1; i < N; i ++ )
		for (int j = 1; j <= i; j ++ )
			Mod(C[i][j] = C[i - 1][j - 1] + C[i - 1][j]);

	int Cc, T;
	scanf("%d%d", &Cc, &T);
	while (T -- ) solve();
	return 0;
}