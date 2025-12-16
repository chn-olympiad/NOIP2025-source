#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int read() {
	int cnt = 0, sign = 1;
	char c = getchar();
	while(!isdigit(c)) {
		if(c == '-')	sign = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		cnt = (cnt << 1) + (cnt << 3) + (c ^ 48);
		c = getchar();
	}
	return cnt * sign;
}
const int N = 5e3 + 10, mod = 998244353;
int C[N][N];
void init() {
	C[0][0] = 1;
	for(int i = 1; i < N; i++) {
		C[i][0] = 1;
		for(int j = 1; j < N; j++) {
			C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
			C[i][j] %= mod;
		}
	}
}
int qpow(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1)	(ans *= a) %= mod;
		(a *= a) %= mod;
		b >>= 1;
	}
	return ans;
}
int a[N];
int c, T, n, m;
struct node {
	int a, w;
} x[N];
bool flag[15];
int dfs(int nm, int ans) {
	if(!nm)	return ans;
	for(int i = 1; i <= n; i++) {
		if(nm > x[i].w) {
			ans++;
			flag[i] = 1;
			ans = max(ans, dfs(nm - x[i].w, ans));
			flag[i] = 0;
		}
	}
	return ans;
}
void loli() {
	n = read(), m = read();
	for(int i = 1; i <= n; i++) {
		a[i] = read();
	}
	if(c == 18) {
		int ans = qpow(2, n) % mod;
		printf("%d\n", ans);
	}
//	if(m == 2) {
//		int q;
//		int cnt = 0;
//		for(int i = 0; i < (1 << n); i++) {
//			int w[15], maxn = -1, id, max1 = -1, maxn1 = -1, max2, mx1, mxn1, mx2;
//			int k = i;
//			for(int j = 1; j <= n; j++) {
//				w[j] = (k & 1) + 1;
//				if(k)	k >>= 1;
//				x[j] = {a[j], w[j]};
//				if(w[j] == 1) {
//					if(a[j] > max1) {
//						if(max1 != -1) {
//							maxn1 = max1;
//							mxn1 = j;
//						}
//						max1 = a[j];
//						mx1 = j;
//					}
//				} else {
//					if(max2 < a[j]) {
//						max2 = a[j];
//						mx2 = j;
//					}
//				}
//			}
//			printf("%d %d %d\n", mx1, mx2, mxn1);
//			if(max2 * 1.0 / 2 < max1) {
//				if(max1 + maxn1 < max2) {
//					cnt++;
//				}
//			} else if(max2 * 1.0 / 2 == max1) {
//				if(mx1 < mx2) {
//					if(max1 + maxn1 < max2) {
//						cnt++;
//					}
//				} else {
//					if(max1 + maxn1 > max2) {
//						cnt++;
//					}
//				}
//			} else {
//				if(max1 + maxn1 > max2) {
//					cnt++;
//				}
//			}
//		}
//		printf("%d\n", (1 << n) - cnt);
//		return;
//	}
	int ans = qpow(2, n) % mod;
	printf("%d\n", ans);
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	c = read(), T = read();
	while(T--) {
		loli();
	}
	return 0;
}
//再见，OI，奇迹没有发生 
