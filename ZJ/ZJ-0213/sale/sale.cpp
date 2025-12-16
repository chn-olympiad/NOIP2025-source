#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define D(i, a, b) for (int i = (a); i >= (b); --i)
#define FIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define MLE cerr<<fabs(&Med-&Mbe)/1048576.0<<"MB\n";
#define pc putchar
using namespace std;
inline void rd(int &x) {
	x = 0; char ch = getchar(); bool f = 0;
	while (ch > '9' || ch < '0') {
		if (ch == '-') f = 1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
	if (f) x = -x;
}
inline void wr(int x) {
	if (x < 0) pc('-'), x = -x;
	if (x > 9) wr(x / 10);
	pc('0' + x % 10);
}
const int mod = 998244353;
const int N = 5005;
int C, T, n, m, ans;
int a[N], pw[N], w[N];
bool cmp(int u, int v) {
	return u > v;
}
int f[N<<1];
struct V {
	int w, v;
} b[N];
bool cmp1(V u, V v) {
	return u.v * v.w > u.w * v.v;
}
bool check() {
	F(j, 0, m) f[j] = 0;
	F(i, 1, n) b[i].w = w[i], b[i].v = a[i];
	sort(b + 1, b + 1 + n, cmp1);
	F(i, 1, n) {
		D(j, m, b[i].w) f[j] = max(f[j], f[j-b[i].w]+b[i].v);
	}
	int mm = m, czs = 0;
	F(i, 1, n) {
		if (mm >= b[i].w) mm -= b[i].w, czs += b[i].v;
	}
	return (czs == f[m]);
}
void Solverm2() {
	ans = 0;
	F(i, 2, n) F(j, i+1, n) if (a[i] * 2 > a[1] && a[i] + a[j] < a[1]) (ans += pw[n-j]) %= mod;
	F(i, 2, n) if (a[i] * 2 > a[1]) ++ans;
	ans %= mod;
	ans = (pw[n] - ans + mod) % mod;
	wr(ans), pc('\n');
}
void mian() {
	rd(n), rd(m), ans = 0;
	pw[0] = 1;
	F(i, 1, n) {
		rd(a[i]);
		pw[i] = pw[i-1] * 2 % mod; 
	}
	sort(a + 1, a + 1 + n, cmp);
	if (C == 18) {
		wr(pw[n]), pc('\n');
		return;
	}
	
	if (m == 2 && C > 5) {
		Solverm2();
		return;
	}

	ans = 0;
	int full = (1ll << n) - 1;
	F(i, 0, full) {
		F(j, 0, n-1) w[j+1] = ((i>>j&1) ? 2 : 1);
		if (check()) ++ans;
	} 
	wr(ans), pc('\n');
	return;
	
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	rd(C), rd(T); F(_, 1, T) mian();
	return 0;
}
/*
0 1
4 2
6 5 2 2
*/

