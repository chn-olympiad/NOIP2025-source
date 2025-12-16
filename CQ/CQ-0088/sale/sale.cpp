#include <bits/stdc++.h>

using namespace std;

const int N = 5010;
const int Mod = 998244353;

int c, t;
int n, m;
int a[N];
int cnt[2][N];
int Pow[N];
int fact[N], infact[N];

int Sub[N];

bool cmp(int a, int b) {
	return a > b;
}

int C(int a, int b) {
	if (a < b || a < 0 || b < 0) return 0;
	return 1ll * fact[a] * infact[b] % Mod * infact[a - b] % Mod;
}

int qmi(int a, int b, int p) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % p;
		a = 1ll * a * a % p;
		b >>= 1;
	}
	return res;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	Pow[0] = 1;
	for (int i = 1; i < N; i ++) Pow[i] = 2ll * Pow[i - 1] % Mod;
	
	fact[0] = 1;
	for (int i = 1; i < N; i ++) fact[i] = 1ll * fact[i - 1] * i % Mod;
	infact[N - 1] = qmi(fact[N - 1], Mod - 2, Mod);
	for (int i = N - 1; i >= 1; i --) infact[i - 1] = 1ll * infact[i] * i % Mod;
	
	scanf("%d%d", &c, &t);
	
	while (t --) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i ++) scanf("%d", &a[i]);
		
		sort(a + 1, a + 1 + n, cmp);
		
		int ans = 0;
		
		for (int i = 1; i <= n; i ++) cnt[0][i] = cnt[1][i] = 0;
		for (int i = 1; i <= n; i ++) {
			for (int j = 1; j < i; j ++) {
				if (a[i] * 2 <= a[j]) {
					cnt[1][i] ++;
				}
				else {
					cnt[0][i] ++;
				}
			}
		}
		
		Sub[0] = Pow[0];
		for (int i = 1; i <= n; i ++) Sub[i] = (Sub[i - 1] + Pow[i]) % Mod;
		
		for (int i = 1; i <= n; i ++) {
			int Lim = 0;
			for (int j = 1; j <= n; j ++) {
				if (a[j] * 2 > a[i]) Lim = j;
			}
			int id = Lim + 1;
			int id2 = Lim;
			for (int j = Lim; j >= 1; j --) {
				if (i == j) continue;
				
				int Tmp = 0;
				while (a[j] + a[id] >= a[i] && id <= n) id ++;
				if (id <= n) Tmp = Sub[n - id];
				if (a[j] < a[i]) Tmp ++;
				
				int c0 = cnt[0][j], c1 = cnt[1][j];
				while (id2 > 1 && a[id2 - 1] < a[j] * 2) id2 --;
				int Ctt = max(0, min(j - 1, i) - id2 + 1);
				c0 -= Ctt;
				c1 += Ctt;
				if (i <= j - 1) c1 --;
				
				int Cnt = m - 1 - j + (i < j ? 1 : 0), Res = 0;
				for (int k = max(0, -Cnt); k <= min(c0, c1 - Cnt); k ++) {
					Res += 1ll * C(c0, k) * C(c1, Cnt + k) % Mod;
					Res = (Res >= Mod ? Res - Mod : Res);
				}
				
				ans += 1ll * Tmp * Res % Mod;
				ans %= Mod;
			}
		}
		
		printf("%d\n", (Pow[n] - ans + Mod) % Mod);
	}
	
	return 0;
}
