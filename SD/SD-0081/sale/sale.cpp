#include <bits/stdc++.h>

using namespace std;

#define int long long

typedef pair<int, int> PII;
typedef long long ll;

#define fir first
#define sec second
#define ep emplace
#define eb emplace_back

#define lowbit(x) ((x) & (-(x)))

inline int read() {
	int x = 0, f = 1; char ch = getchar();
	for (; !isdigit(ch); ch = getchar()) if (ch == '-') f = -1;
	for (; isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
	return x * f;
}

const int N = 10010;
const int mod = 998244353;

int n, m, C, a[N], f[N];

int qpow(int a, int b) {
	int res = 1 % mod;
	for (; b; b >>= 1) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
	}
	return res;
}

namespace Force {
	void solve() {
		int tot = (1 << n) - 1, ans = 0;
		for (int i = 0; i <= tot; i ++ ) {
			vector<PII> item;
			for (int j = 0; j < n; j ++ ) {
				if (i >> j & 1) item.eb(a[j + 1], 2);
				else item.eb(a[j + 1] * 2, 1);
			}
			sort(item.begin(), item.end(), greater<PII>());
			int r0 = 0, rem = m;
			for (int j = 0; j < n; j ++ ) {
				if (rem >= item[j].sec) {
					r0 += item[j].fir * item[j].sec, rem -= item[j].sec;
				}
			}
			for (int j = 1; j <= m; j ++ ) f[j] = -1e9;
			f[0] = 0;
			for (int j = 0; j < n; j ++ ) {
				for (int k = m; k >= item[j].sec; k -- ) {
					f[k] = max(f[k], f[k - item[j].sec] + item[j].fir * item[j].sec);
				}
			}
			int r1 = 0;
			for (int j = 0; j <= m; j ++ ) r1 = max(r1, f[j]);
			if (r0 != r1) {
				ans ++ ;
				//printf("%lld %lld\n", r0 / 2, r1 / 2);
				//for (int j = 0; j < n; j ++ ) printf("%lld", (i >> j & 1));
				//puts("");
				//break;
			}
			else ans ++ ;
		}
		printf("%lld\n", ans);
	}
}

namespace B {
	int f[N], fact[N], inv[N], b[N], ed[N], st[N];
	
	int C(int n, int m) {
		if (n < m || n < 0 || m < 0) return 0;
		return fact[n] * inv[m] % mod * inv[n - m] % mod;
	}
	
	void solve() {
		fact[0] = 1;
		for (int i = 1; i <= n; i ++ ) fact[i] = fact[i - 1] * i % mod;
		inv[n] = qpow(fact[n], mod - 2);
		for (int i = n - 1; ~i; i -- ) inv[i] = inv[i + 1] * (i + 1) % mod;
		for (int i = 1; i <= n; i ++ ) b[i] = a[i];
		sort(b + 1, b + n + 1, greater<int>());
		for (int i = n; i >= 1; i -- ) {
			if (b[i] != b[i + 1]) ed[i] = i;
			else ed[i] = ed[i + 1];
		}
		int res = 0;
//		for (int i = 1; i <= min(n, m); i ++ ) { // 1<m
//			if (b[i] != b[i - 1]) {
//				int cnt = ed[i] - i + 1, x = 0;
//				for (int j = max(ed[i] - m + 1, 1ll); j <= cnt; j ++ ) {
//					int x = 0, rem = m - 2;
//					printf("?? %d %d %d\n", ed[i], j, used);
//					for (int k = 1; k <= min(n - ed[i], used); k ++ ) x = (x + C(n - ed[i], k)) % mod;
//					res = (res + cnt * x % mod) % mod;
//					//printf("%lld %lld\n", C(cnt, j), x);
//				}
//				//res = (res + cnt * )
//				//res = (res + (qpow(2, cnt) - 1) * x % mod) % mod; // 至少选一个 
//				//printf("%lld %lld\n", qpow(2, cnt), x);
//			}
//		}
		for (int x = 1; x <= n; x ++ ) {
			if (b[x] == b[x - 1]) continue;
			else st[ed[x]] = x;
		}
	 	for (int x = 1; x <= n; x ++ ) {
	 		if (b[x] == b[x - 1]) continue;
	 		int cnt = ed[x] - x + 1;
			for (int i = 1; i <= min(ed[x], m); i ++ ) { // 选了 i 个 1 
				if ((m - i) % 2 == 0) continue;
				int cnt2 = ed[x] - i, pre = st[x - 1];
				//printf("? %d %d %d\n", cnt, cnt0, C(cnt, cnt0));
				//res += C(ed[x], cnt0) - C(cnt[ed[x]], cnt0);
				//printf("%d %d\n", x - pre, cnt);
				for (int j = 1; j <= x - pre; j ++ ) res += C(x - pre, j) * C(cnt, cnt2 - j) % mod * qpow(2, n - ed[x]) % mod;
			}
		}
		printf("%lld\n", (qpow(2, n) - res + mod) % mod);
	}
}

namespace m2 {
	void solve() {
		sort(a + 1, a + n + 1, greater<int>());
		int ans = qpow(2, n - 2); // 选两个最大值
		for (int i = 2; i < n; i ++ ) if (a[i] + a[i + 1] < a[1]) ans = (ans + qpow(2, n - i - 1)) % mod;
		printf("%d\n", ans);
	}
}

void solve() {
	n = read(), m = read();
	bool A = true;
	for (int i = 1; i <= n; i ++ ) {
		a[i] = read();
		if (i && a[i] != a[i - 1]) A = false;
	}
	
	if (n > 20) {
		if (A) printf("%lld\n", qpow(2, n));
		else if (m == 2) m2::solve();
		else B::solve();
	}
	else Force::solve();
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C = read(), _ = read();
	while (_ -- ) solve(); 
	return 0;
}






/*
*/
