#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int mod = 998244353;
typedef pair<int, int> pii;
#define fi first
#define se second
#define mp make_pair

void add(int &x, int y) {
	x = (x + y >= mod) ? x + y - mod : x + y;
}
void sub(int &x, int y) {
	x = (x - y >= 0) ? x - y : x - y + mod;
}
void mul(int &x, int y) {
	x = 1ll * x * y % mod;
}

int fpow(int a, int b, int p) {
	if (b == 0) return 1;
	int ans = fpow(a, b / 2, p);
	ans = 1ll * ans * ans % p;
	if (b & 1) ans = 1ll * a * ans % p;
	return ans; 
}
int fac[N] = {0}, inv[N] = {0}, pw[N] = {0};
void init(int n) {
	fac[0] = 1;
	for (int i = 1; i <= n; i++) fac[i] = 1ll * i * fac[i - 1] % mod;
	inv[n] = fpow(fac[n], mod - 2, mod);
	for (int i = n - 1; i >= 0; i--) inv[i] = 1ll * (i + 1) * inv[i + 1] % mod;
	pw[0] = 1;
	for (int i = 1; i <= n; i++) pw[i] = 2ll * pw[i - 1] % mod;
}
int cmb(int n, int m) {
	if (n < m || n < 0 || m < 0) return 0;
	return 1ll * fac[n] * inv[m] % mod * inv[n - m] % mod;
}

int n, m;
pii a[N];

void slv() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i].fi);
		a[i].se = -i;
	}
	init(n);
	sort(a + 1, a + n + 1, greater<pii>());
	int ans = 0;
	
	for (int i = 1; i <= n; i++) {
		int cur = i + 1;
		int res = 0;
		for (int j = i + 1; j <= n; j++) add(res, pw[n - j]);
		int cnt = 0, hd = 0;
		for (int j = 1; j < i; j++) {
			if (a[j].fi < a[i].fi * 2 
			|| (a[j].fi == a[i].fi * 2 && a[j].fi < a[i].fi) 
			|| (a[j].fi == a[i].fi * 2 && a[j].fi == a[i].fi && a[j].se > a[i].se) ) {
				if (!hd) hd = j;
			//	cout << j << " and " << i << endl;
				int tot = m - 2 - (j - 1);//有 j - 1 个 =1/2, i - j - 1 个 =0/1，1个为 1 
				//j - 1 个中有 j - hd 个都是 1 
				if (tot < 0) continue;
				//几个变量?
				// 1 ~ j - 1 = 1/2 其中 hd ~ j - 1 = 0/1
				// j + 1 ~ i - 1 = 0/1
				//总共 
				int sum = 1;
				mul(sum, cmb(i - 2, tot));
				if (sum == 0) continue;
				while (cur <= n && a[i].fi + a[cur].fi >= a[j].fi) {
					sub(res, pw[n - cur]);
					cur++;	
				}
				if (a[i].fi < a[j].fi) add(res, 1);
			//	printf("cur=%d\n", cur);
			//		printf("i=%d, j=%d, a[i]=%d, a[j]=%d, sum=%d, res=%d\n", i, j, a[i], a[j], sum, res);
			
				add(ans, 1ll * sum * res % mod);
				if (a[i].fi < a[j].fi) sub(res, 1);
			}
		}
	}
	ans = (pw[n] - ans + mod) % mod;
	printf("%d\n", ans);
}


int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int id, T;
	scanf("%d%d", &id, &T);
	while (T--) slv();
	return 0;
} 
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 5
48 33 24 24 25

0 1
5 5
6 5 4 3 3 

0 1
3 2
1 3 5

0 1
4 4
2
1
3 
3

5 2
349819260 357654786 353737023 707474046 384461657

0 1
5 2
10 33 24 48 33
*/
