#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 998244353;
int c, T, n, m;
long long a[N], ans;
inline bool chk(int S, int i) { return (S >> i) & 1; }

struct node { long long v, a, w; } p[N];
inline bool cmp(node a, node b) { if (a.v ^ b.v) return a.v > b.v; return a.a > b.a; }

long long f[N << 1];

void sub1() {	// bf, n <= 10
	for (int i = 1; i <= n; i++) a[i] <<= 1;
	for (int S = 0; S < (1 << n); S++) {
		for (int i = 1; i <= n; i++) {
			if (chk(S, i - 1)) p[i] = (node){a[i] >> 1, a[i], 2};
			else p[i] = {a[i], a[i], 1};
		}
		sort(p + 1, p + 1 + n, cmp);
		long long sum = 0, now = m;
		for (int i = 1; i <= n; i++) if (now >= p[i].w) now -= p[i].w, sum += p[i].a;
		
		for (int i = 0; i <= m; i++) f[i] = 0;
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= p[i].w; j--) f[j] = max(f[j], f[j - p[i].w] + p[i].a);
		long long Max = 0;
		for (int i = 0; i <= m; i++) Max = max(Max, f[i]);
//		cout << '\t' << S << ' ' << Max << ' ' << sum << endl;
		if (sum == Max) ans++;
	} printf("%lld\n", ans);
}

void subA() {
	ans = 1ll;
	for (int i = 1; i <= n; i++) ans = (ans << 1) % mod;
	printf("%lld\n", ans);
}

void sub16() {
	ans = 1ll;
	for (int i = 1; i <= n; i++) ans = (ans << 1) % mod;

	for (int i = 1; i <= n; i++) p[i] = (node){a[i], a[i] << 1, 2};
	sort(p + 1, p + 1 + n, cmp);
	long long sum = 0, now = m;
	for (int i = 1; i <= n; i++) if (now >= p[i].w) now -= p[i].w, sum += p[i].a;
	
	for (int i = 0; i <= m; i++) f[i] = 0;
	for (int i = 1; i <= n; i++)
		for (int j = m; j >= p[i].w; j--) f[j] = max(f[j], f[j - p[i].w] + p[i].a);
	long long Max = 0;
	for (int i = 0; i <= m; i++) Max = max(Max, f[i]);
//		cout << '\t' << S << ' ' << Max << ' ' << sum << endl;
	if (sum ^ Max) ans--;
	printf("%lld\n", (ans % mod + mod) % mod);
}


//-----------------------------------------------
long long A[N], B[N]; int ta, tb;
void subBold() {
	if (n > 20) return;
	for (int S = 0; S < (1 << n); S++) {
		ta = tb = 0;
		for (int i = 1; i <= n; i++) {
			if (chk(S, i - 1)) A[++ta] = a[i];
			else B[++tb] = a[i];
		}
		sort(A + 1, A + 1 + ta), reverse(A + 1, A + 1 + ta);
		sort(B + 1, B + 1 + tb), reverse(B + 1, B + 1 + tb);
		int now = m, i = 0, j = 0;
		while (i < ta && now >= 1) now--, i++;
		while (j < tb && now >= 2) now -= 2, j++;
		if (!(now && ta && j < tb && A[i] < B[j + 1])) ans++;
	} printf("%lld ", ans);
}
//-----------------------------------------------

//int fac[N], inv[N];
//inline int qmi(int a, int k) {
//	int res = 1;
//	while (k) {
//		if (k & 1) res = res * 1ll * a % mod;
//		a = a * 1ll * a % mod, k >>= 1;
//	} return res;
//}
//inline void init() {
//	fac[0] = 1; for (int i = 1; i <= 5000; i++) fac[i] = fac[i - 1] * 1ll * i % mod;
//	inv[5000] = qmi(fac[5000], mod - 2);
//	for (int i = 4999; i >= 0; i--) inv[i] = inv[i + 1] * 1ll * (i + 1) % mod;
//}
//inline int C(int n, int m) { return fac[n] * 1ll * inv[m] % mod * 1ll * inv[n - m] % mod; }
//
//void subB() {
//	ans = 1ll;
//	for (int i = 1; i <= n; i++) ans = (ans << 1) % mod;
//	sort(a + 1, a + 1 + n), reverse(a + 1, a + 1 + n);
//	
//	for (int i = 1; i <= n; i++)	// 最后一个 2 的位置 
//		for (int j = 1; j <= i; j++) 	// 放了 j 个 2 
//	for (int i = 2; i <= min(n, m); i++)
//		for (int j = 1; j < i; j++) if (a[i] < a[j]) {
//			if (i < n && j != 1) continue;	// 一定优先把 1 选完 
//			// 考虑让体积为 1 的 i 和体积为 2 的 j 交换 
//			for (int k = 1; k < j; k++) {	// 枚举总共选了 k-1 个 2 
//				int cnt = n + (k - 1);
//				if (m - cnt != 1) continue;	// 恰好剩下一个才能交换 
//				ans -= C(j - 1, k - 1);	// 前面任意选 k-1 个做 2 
//			}
//		}
//	printf("%lld\n", (ans % mod + mod) % mod);
//}

void solve() {
	scanf("%d%d", &n, &m), ans = 0ll;
	bool flagA = 1, flagB = 1;
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	for (int i = 2; i <= n; i++) flagA &= (a[i] == a[i - 1]), flagB &= (a[i] > 5e8);
	if (c <= 5) return sub1(), void();
	if (c == 18) return subA(), void();
	if (c == 16) return sub16(), void();
	if (flagB) return subBold(), void();
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	init();
	scanf("%d%d", &c, &T);
	while (T--) solve(); 
	return 0;
}

/*
0 1
20 26
913114555 733425905 544993009 655324651 998816202 733425905 933543380 582861713 791335618 809193254 752513305 633676592 801461962 791335618 503310890 899267314 584780622 602389128 913114555 865636296


1826229110 1466851810 1089986018 1310649302 1997632404 1466851810 1867086760
1165723426 1582671236 1618386508 1505026610 1267353184 1602923924 1582671236 1006621780 1798534628 1169561244 1204778256 1826229110 1731272592
*/
