#include <bits/stdc++.h>

template <typename type>
inline void read(type &x) {
	x = 0; int ch = getchar(); bool flag(false);
	while (!isdigit(ch)) flag = ch == '-', ch = getchar();
	while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch & 15), ch = getchar();
	flag ? x = -x : 0;
}
template <typename type>
inline void write(type x, bool mode = 1) {
	x < 0 ? putchar('-'), x = -x : 0; static int stack[40], top(0);
	do stack[++top] = x % 10, x /= 10; while (x);
	while (top) putchar(stack[top--] | 48);
	mode ? putchar('\n') : putchar(' ');
}

using ll = long long;
using ull = unsigned long long;
using uint = unsigned int;

using namespace std;

constexpr int MaxN = 5005;
constexpr int MaxM = 1e4 + 10;
constexpr int P = 998244353;

int n, m;
int a[MaxN];

namespace Subtask1 { //20 pts
	
	int w[15];
	ll f[30];
	
	pair <int, int> b[15];
	
	void solve() {
		int ans = 1 << n;
		for (int S = 0; S < (1 << n); S++) {
			for (int i = 0; i < n; i++) w[i + 1] = ((S >> i) & 1) + 1;
			for (int i = 1; i <= n; i++)
				b[i] = {a[i], w[i]};
			sort(b + 1, b + n + 1, [&](pair <int, int> lhs, pair <int, int> rhs) {
				if (lhs.first * rhs.second == rhs.first * lhs.second)
					return lhs.first > rhs.first;
				return lhs.first * rhs.second > rhs.first * lhs.second;
			});
//			debug("b[] = \n");
//			for (int i = 1; i <= n; i++)
//				debug(" (%d, %d)\n", b[i].first, b[i].second);
//			debug("\n");
			ll ans1 = 0; int now = m;
			for (int i = 1; i <= n; i++) {
				if (b[i].second > now) continue;
				now -= b[i].second;
				ans1 += b[i].first;
			}
			memset(f, -0x3f, sizeof f);
			f[0] = 0;
			for (int i = 1; i <= n; i++) {
				for (int j = m; j >= w[i]; --j) {
					f[j] = max(f[j], f[j - w[i]] + a[i]);
				}
			}
			ll ans2 = 0;
			for (int j = 0; j <= m; j++)
				ans2 = max(ans2, f[j]);
//			for (int i = 1; i <= n; i++)
//				debug("%d ", w[i]);
//			debug("\n ans1 = %d, ans2 = %d\n", ans1, ans2);
			if (ans2 > ans1) {
				-- ans;
			}
		}
		write(ans);
	}
}

namespace Subtask2 { //12 pts a[1] = a[2] = ... = a[n]
	bool check() {
		bool ok = true;
		for (int i = 2; i <= n; i++)
			ok &= a[i] == a[i - 1];
		return ok;
	}
	void solve() {
		ull x = 1;
		for (int i = 1; i <= n; i++)
			x = (x + x) % P;
		write(x);
	}
}

namespace Subtask3 {
	bool check() {
		bool ok = true;
		for (int i = 1; i <= n; i++)
			ok &= a[i] > 5e8;
		return ok;
	}
	void solve() {
//		if ()
	}
}

inline void solve() {
	read(n), read(m);
	write(n, 0), write(m);
	for (int i = 1; i <= n; i++)
		read(a[i]);
	
	if (n <= 10) Subtask1::solve();
	else if (Subtask2::check()) Subtask2::solve();
	else if (m >= 2 * n - 2) Subtask2::solve();
	else Subtask2::solve();
}

signed main() {
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int cid, T;
	read(cid), read(T);
	while (T--) solve();
}

/*
0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/

/*

时针停留在相逢的前一秒
凝视每件事的空白
等待缝隙，被缺失章节填满
等某个人回来

shi zhen ting liu zai xiang feng de qian yi miao
ning shi mei jian shi de kong bai
deng dai feng xi bei que shi zhang jie tian man
deng mou ge ren hui lai

*/


