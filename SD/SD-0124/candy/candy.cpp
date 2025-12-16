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

constexpr int MaxN = 1e5 + 10;

int n; // [1, 1e5]
ll m; // [1, 1e18]

struct candy {
	int x, y;
	// [1, 1e9]
} a[MaxN];

bool operator < (const candy &lhs, const candy &rhs) {
	return lhs.x < rhs.x;
}

signed main() {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	read(n); read(m);
	
	int Min = 2e9 + 1;
	
	for (int i = 1; i <= n; i++) {
		read(a[i].x), read(a[i].y);
		Min = min(Min, a[i].x + a[i].y);
	}
	
	ll ans = m / Min * 2;
	
	sort(a + 1, a + n + 1);
	ll cost = 0;
	for (int i = 1; i <= n; i++) {
		cost += a[i].x;
		ll res = (m - cost) / Min * 2 + i;
		ans = max(ans, res);
	}
	
	write(ans);
}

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


