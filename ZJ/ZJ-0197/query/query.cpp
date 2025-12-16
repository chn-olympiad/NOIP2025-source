#include<bits/stdc++.h>//AFOed
//dont learn data structure anymore cause none of use. --just a noob

#define int __int128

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
//using ull = unsigned long long;

const int maxn = 5e4 + 5;
const int Mod = (int)1 << 64;
const int INF = 1e18;

int n, q;
int a[maxn], pre[maxn], ans, cnt[maxn];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	n = read();
	for (int i = 1;i <= n;i++) a[i] = read(), pre[i] = pre[i - 1] + a[i];
	q = read();
	
	while (q--) {
		int l = read(), r = read();
		
		for (int i = 1;i <= n;i++) cnt[i] = -INF;
		for (int len = l;len <= r;len++) {
			for (int i = 1;i <= n;i++) {
				for (int lpos = i - len + 1;lpos <= i;lpos++) if (lpos >= 1 && lpos + len - 1 <= n) {
					cnt[i] = max(cnt[i], pre[lpos + len - 1] - pre[lpos - 1]);
				}
			}
		}
		
		int ans = 0;
		for (int i = 1;i <= n;i++) ans ^= (i * cnt[i] + Mod) % Mod;
		write(ans);putchar(10);
	}
	
	return 0;
}
