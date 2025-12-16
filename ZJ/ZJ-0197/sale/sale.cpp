#include<bits/stdc++.h>

#define int long long

namespace IO {
	inline int read() {
		int ret = 0, f = 1;char ch = getchar();
		while (ch < '0' || ch > '9') {
			if (ch == '-') f = -f;
			ch = getchar();
		}
		while (ch >= '0' && ch <= '9') {
			ret = (ret << 1) + (ret << 3) + (ch ^ 48);
			ch = getchar();
		}
		return ret * f;
	}
	void write(int x) {
		if (x < 0) putchar('-'), x = -x;
		if (x > 9) write(x / 10);
		putchar(x % 10 + '0');
	}
}

using namespace IO;
using namespace std;

const int maxn = 5e3 + 5;
const int Mod = 998244353;

int c, T, n, m;
int a[maxn], w[maxn], dp[maxn];

struct Node {
	int id, val;
	
	bool operator < (const Node & x) const {
		return (val == x.val) ? (a[id] > a[x.id]) : val > x.val;
	}
}x[maxn];

int qpow(int a, int p) {
	int Ans = 1;
	
	while (p) {
		if (p & 1) (Ans *= a) %= Mod;
		(a *= a) %= Mod;
		p >>= 1;
	}
	
	return (Ans + Mod) % Mod;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	c = read(), T = read();
	
	
	while (T--) {
		n = read(), m = read();
		
		int flg = 1;
		for (int i = 1;i <= n;i++) {
			a[i] = read();a[i] *= 2;
			if (i > 1 && a[i] ^ a[i - 1]) flg = 0;
		}
		
		if (flg || m == n * 2 - 1) {
			write(qpow(2, n));
			putchar(10);
			continue;
		}
		
		if (n <= 10) {
			int M = m, ans = 0;
			for (int k = 0;k < (1 << n);k++) {
				M = m;
				int ans1 = 0;
				for (int i = 1;i <= n;i++) w[i] = ((1 << (i - 1) & k) > 0) + 1, x[i].val = a[i] / w[i], x[i].id = i;
//				for (int i = 1;i <= n;i++) cout << w[i] << ' ';putchar(10);
				
				sort(x + 1, x + 1 + n);
//				for (int i = 1;i <= n;i++) cout << x[i].val << ' ' << x[i].id << ' ' << a[x[i].id] << ' ' << w[x[i].id] << '\n';
				
				dp[1] = dp[2] = 0;
				for (int i = 1;i <= n;i++) {
					if (M >= w[x[i].id]) M -= w[x[i].id], ans1 += a[x[i].id];
					dp[w[i]] = max(dp[w[i]], a[i]);
				}
				
//				cout << ans1 << '\n' << '\n';
				
				int ans2 = 0;
				for (int K = 0;K < (1 << n);K++) {
					int Sum = 0, sum = 0;
					for (int i = 1;i <= n;i++) {
						if ((1 << (i - 1)) & K) Sum += w[i], sum += a[i];
					}
					if (Sum <= m) ans2 = max(ans2, sum); 
				}
				
//				cout << ans2 << '\n';
				if (ans1 == ans2) ans++;
			}
			
			write(ans), putchar(10);
		}
	}
	
	return 0;
}
