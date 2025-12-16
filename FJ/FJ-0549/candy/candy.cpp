/*
9:21
I think it's tantan  but I'm not able to solve the problem    wuwuwu
BaoLi is very good   can solve candy1-6
BaoLi  I love you!!!
9:41
OHHHHHHHHHH   I AC candy7
maybe I AC T1 
*/ 

#include <bits/stdc++.h>
#define int long long

template<typename T> void read(T &x) {
	x = 0; char ch = getchar();
	for (; !isdigit(ch); ch = getchar());
	for (; isdigit(ch); ch = getchar()) x = ch == '-' ? -x : (x << 3) + (x << 1) + ch - 48;
}
template<typename T> void ckmax(T &x, T y) { x = x > y ? x : y; }
template<typename T> void ckmin(T &x, T y) { x = x < y ? x : y; }

const int N = 1e5 + 7;

struct Node {
	int x, id;
	bool operator < (const Node &rhs) const { return x < rhs.x; }
} a[N];

int p[N][2], s[N];
int n, m, ans;

namespace Sub {
	int checkA() { for (int i = 1; i <= n; i ++) if (p[i][0] != p[i][1]) return 0; return 1; }
	void taskA() {
		for (int i = 1; i <= n; i ++) ckmax(ans, m / p[i][0]);
		printf("%lld", ans);
	}
}

int F(int x) { return std::upper_bound(s + 1, s + n + 1, x) - s - 1; }
int G(int x) { return x / a[1].x * 2 + (x % a[1].x >= p[a[1].id][0]); }
int H(int x) { return F(x) + G(m - x); }

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n), read(m);
	for (int i = 1; i <= n; i ++) read(p[i][0]), read(p[i][1]);
	if (Sub::checkA()) return Sub::taskA(), 0;
	for (int i = 1; i <= n; i ++) a[i] = (Node) { p[i][0] + p[i][1], i }, s[i] = p[i][0];
	std::sort(a + 1, a + n + 1); std::sort(s + 1, s + n + 1);
	for (int i = 1; i <= n; i ++) s[i] += s[i - 1];
	for (int i = 0; i <= n; i ++) ckmax(ans, H(min(s[i], m)));
	printf("%lld", ans);
	
	return 0;
} 
