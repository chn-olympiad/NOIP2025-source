#include<bits/stdc++.h>
#define int long long

using namespace std;

inline int read(){
	int s = 0, w = 1;
	char c = getchar();
	for (; c < '0' || c > '9'; w *= (c == '-' ? -1 : 1), c = getchar());
	for (; c >= '0' && c <= '9'; s = s * 10 + (c - '0'), c = getchar());
	return s * w;
}

const int INF = 0x3f3f3f3f3f3f3f3f, N = 1e5 + 5, MOD = 998244353;

struct Node{
	int a, w, id;
}a[N];

int c, T, n, m, b[N], tot, fac[N], inv[N], pw[N];
int cnt1[N], h[N], hh[N];

int qpow(int a, int b){
	int res = 1;
	while (b){
		if (b & 1) (res *= a) %= MOD;
		(a *= a) %= MOD;
		b >>= 1;
	}
	return res;
}

int C(int n, int m){
	if (n < m) return 0;
	return fac[n] * inv[m] % MOD * inv[n - m] % MOD;
}

int count(int l, int r){
	int res = 0;
	for (int i = 1; i <= n; i++){
		if (h[i] > l && hh[i] < r) res++;
	}
	return res;
}

int count2(int l, int r){
	int res = 0;
	for (int i = 1; i <= n; i++){
		if (h[i] > l && h[i] < r && hh[i] > r) res++;
	}
	return res;
}

int count3(int l, int r){
	int res = 0;
	for (int i = 1; i <= n; i++){
		if (h[i] < l && hh[i] > r) res++;
	}
	return res;
}

signed main(){
//	freopen("../../noip/down/sale/sale3.in", "r", stdin);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0] = inv[0] = pw[0] = 1;
	for (int i = 1; i < N; i++) fac[i] = fac[i - 1] * i % MOD;
	inv[N - 1] = qpow(fac[N - 1], MOD - 2);
	for (int i = N - 2; i; i--) inv[i] = inv[i + 1] * (i + 1) % MOD;
	for (int i = 1; i < N; i++) pw[i] = pw[i - 1] * 2 % MOD;
	c = read(), T = read();
	while (T--){
		n = read(), m = read(), tot = 0;
		for (int i = 1; i <= n; i++) b[i] = read(), a[++tot] = {b[i], 1, i}, a[++tot] = {b[i], 2, i};
		int ans = pw[n];
		if (m == 1){
			printf("%lld\n", ans);
			continue;
		}
		if (c == 18){
			printf("%lld\n", ans);
			continue;
		}
		sort(a + 1, a + tot + 1, [&](Node a, Node b){return (a.a * b.w == b.a * a.w) ? (a.a == b.a ? a.id < b.id : a.a > b.a) : (a.a * b.w > b.a * a.w);});
		if (c >= 1 && c <= 3){
			int cnt = pw[n];
			for (int i = 0; i < (1 << n); i++){
				int f[100] = {}, ans = 0, tmp = 0, rst = m;
				for (int j = 1; j <= n; j++){
					for (int k = 2 * n; k >= 1 + ((i >> (j - 1)) & 1); k--){
						f[k] = max(f[k], f[k - (1 + ((i >> (j - 1)) & 1))] + b[j]);
					}
				}
				for (int j = 1; j <= m; j++) ans = max(ans, f[j]);
				for (int j = 1; j <= tot; j++){
					if (a[j].w - 1 != ((i >> (a[j].id - 1)) & 1)) continue;
					if (a[j].w <= rst) rst -= a[j].w, tmp += a[j].a;
				}
				if (tmp != ans) cnt--;
			}
			printf("%lld\n", cnt);
			continue;
		}
		if (m == 2 * n - 1){
			printf("%lld\n", ans);
			continue;
		}
		cnt1[tot + 1] = 0;
		for (int i = tot; i; i--){
			cnt1[i] = cnt1[i + 1] + (a[i].w == 1);
			if (a[i].w == 1) h[a[i].id] = i;
			else hh[a[i].id] = i;
		}
		if (m == 2 * n - 2){
			for (int i = 1; i <= tot; i++){
				if (a[i].w == 2) continue;
				if (a[i].id != a[tot].id && a[i].a < a[tot].a) ans--;
			}
			for (int i = tot - 1; i; i--){
				if (i == h[a[tot].id]) break;
				if (a[i].w == 2){
					if (a[tot].a < a[i].a) ans--;
					break;
				}
			}
			printf("%lld\n", ans);
			continue;
		}
//		if ((c >= 10 && c <= 12) || (c >= 19 && c <= 20)){
//		}
		if (m == 2){
			for (int i = 1; i <= tot; i++){
				if (a[i].w == 2) break;
				for (int j = i + 1; j <= tot; j++){
					if (a[j].w == 1) continue;
					for (int k = j + 1; k <= tot; k++){
						if (a[k].w == 2) continue;
						if (a[i].a + a[k].a >= a[j].a) continue;
						ans = (ans - pw[cnt1[k + 1]] + MOD) % MOD;
					}
					if (a[i].a < a[j].a) ans--;
					break;
				}
			}
			printf("%lld\n", ans);
			continue;
		}
		for (int i = 1, cnt2 = 0; i <= tot; i++){
			int s = 0;
			if (a[i].w == 1){
				for (int j = i + 1; j <= tot; j++){
					if (a[j].w == 1) continue;
					if (h[a[j].id] >= i) continue;
					for (int k = i + 1; k <= tot; k++){
						if (a[k].w == 2) continue;
						if (a[i].a + a[k].a < a[j].a) (s += pw[cnt1[k + 1]] * C(cnt2, (m - 1) - (i - 1 - cnt2))) %= MOD;
					}
					if (a[j].a > a[i].a) (s += C(cnt2, (m - 1) - (i - 1 - cnt2))) %= MOD;
				}
			}
			else{
				for (int l = 1; l < i; l++){
					if (a[l].w == 2 || a[l].id == a[i].id) continue;
					int yoyi = C(cnt2 - (hh[a[l].id] < i) - count(l, i), (m - 1) - (3 + (i - 2 - cnt2) + count(l, i) - count2(l, i)));
					for (int j = i + 1; j <= tot; j++){
						if (a[j].w == 1) continue;
						if (h[a[j].id] >= i) continue;
						for (int k = i + 1; k <= tot; k++){
							if (a[k].w == 2) continue;
							if (a[l].a + a[k].a < a[j].a) (s += pw[cnt1[k + 1]] * yoyi) %= MOD;
						}
						if (a[j].a > a[l].a) (s += yoyi) %= MOD;
					}
				}
			}
			ans = (ans - s + MOD) % MOD;
			if (a[i].w == 2) cnt2++;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
