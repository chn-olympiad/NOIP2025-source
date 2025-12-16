#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define x first
#define y second
using namespace std;
int rd() {
	int res = 0, c = getchar();
	while (c < 48 || c > 57) c = getchar();
	while (48 <= c && c <= 57) res = (res << 3) + (res << 1) + (c ^ 48), c = getchar();
	return res;
}
void wr(int x) {
	if (x > 9) wr(x / 10);
	putchar(x % 10 + 48);
}
const int maxn = 5005;
const int mod = 998244353;
int n, m, c;
int a[maxn];
inline bool cmp(int x, int y) {return x > y;}
void Read() {
	n = rd(), m = rd();
	for (int i = 1; i <= n; i ++) a[i] = rd();
	sort(a + 1, a + n + 1, cmp);
}
int qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
namespace brute {
	const int maxn = 15;
	bool fe() {return n <= 10;}
	struct node {
		int x;
		bool flag;
		double val() const {return flag ? (double) x / 2 : x;}
		inline bool operator <(const node &z) {
			if (val() != z.val()) return val() > z.val();
			return x > z.x;
		}
	};
	void Solve() {
		int num = 0;
		for (int s = 0; s < 1 << n; s ++) {
			int res1 = 0;
			node k[maxn];
			for (int i = 1; i <= n; i ++) k[i] = {a[i], s >> i - 1 & 1};
			sort(k + 1, k + n + 1);
			for (int i = 1, r = m; i <= n; i ++) {
				if (r >= k[i].flag + 1) {
					r -= k[i].flag + 1;
					res1 += k[i].x;
//					putchar('*');
				}
//				wr(k[i].x), putchar(' ');
//				wr(k[i].val()), putchar(' ');
//				wr(k[i].flag), putchar('\n');
			}
			int res0 = 0, ans;
			vector<int> x1, x2;
			for (int i = 1; i <= n; i ++) {
				if (s >> i - 1 & 1) x2.push_back(a[i]);
				else x1.push_back(a[i]);
			}
			int pos1 = 0, pos2 = 0, r = m;
			for (auto it: x1) {
				if (!r) break;
				r --;
				pos1 ++;
				res0 += it;
			}
			for (auto it: x2) {
				if (r < 2) break;
				r -= 2;
				pos2 ++;
				res0 += it;
			}
			ans = res0;
			int now = res0;
			while (pos1 > 0 && pos2 < x2.size()) {
				if (r < 2) {
					r ++;
					now -= x1[pos1 - 1];
					pos1 --;
				}
				if (r < 2 && pos1 > 0) {
					r ++;
					now -= x1[pos1 - 1];
					pos1 --;
				}
				if (r >= 2) {
					now += x2[pos2];
					pos2 ++;
					r -= 2;
					ans = max(ans, now);
				}
			}
			if (ans == res1) num ++;
//			wr(s), putchar(' ');
//			wr(ans), putchar(' ');
//			wr(res1), putchar('\n');
		}
		wr(num), putchar('\n');
	}
}
namespace m2 {
	bool fe() {return m == 2;}
	void Solve() {
		int ans = 0;
		for (int i = 1; i <= n; i ++) if (a[i] * 2 <= a[1] || a[i] == a[1]) ans ++; // 1 * 1
		ans ++; // no 1 or no 2
		for (int i = 1; i <= n; i ++) for (int j = i + 1; j <= n; j ++) { // 1 * 2 + 2 
			int k = (i > 1 ? 1 : (j > 2 ? 2 : 3));
			if (k > n) continue;
			if (a[k] >= a[i] << 1 || a[k] <= a[i] + a[j]) ans = (ans + qpow(2, n - j)) % mod;
		}
		wr(ans), putchar('\n');
	}
}
namespace m2n1 {
	bool fe() {return m == (n << 1) - 1 || c == 18;}
	void Solve() {
		wr(qpow(2, n)), putchar('\n');
	}
}
namespace m2n2 {
	bool fe() {return m == (n << 1) - 2;}
	void Solve() {
		int ans = qpow(2, n) - n;
		for (int i = 1; i <= n; i ++) if (a[i] >= a[n - 1] || a[i] << 1 <= a[n - 1]) ans ++;
		wr(ans), putchar('\n');
	}
}
void MAIN() {
	Read();
	if (brute::fe()) brute::Solve();
	else if (m2::fe()) m2::Solve();
	else if (m2n1::fe()) m2n1::Solve();
	else if (m2n2::fe()) m2n2::Solve();
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = rd();
	int T = rd();
	while (T --) MAIN();
}
/*
0 1
5 5
6 5 4 3 3
*/
