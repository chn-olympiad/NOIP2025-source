#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef long long ll;
const int N = 5e3 + 10;
const int mod = 998244353, base = 233;
const double eps = 1e-8;
const ll inf = 1e17;
ll c, n, m, pw[N];
bool vis[11];
struct Code {
	ll x, y, id;
} a[N];
struct Code2{
	ll x, op, id;
} b[N];
inline ll read() {
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)) {
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)) {
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * m;
}
inline void write(ll x) {
	if(x < 0) {
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
}
inline void init(int n) {
	for(int i = pw[0] = 1; i <= n; ++ i) pw[i] = pw[i - 1] * 2 % mod;
}
inline bool cmp(Code x, Code y) {
	return x.y > y.y;
}
inline bool cmp2(Code2 x, Code2 y){
	return x.x > y.x || (x.x == y.x && x.op > y.op);
}
inline void Sub2() {
	ll ans = 0;
	for(int S = 0; S < (1 << n); ++ S) {
		for(int i = 1; i <= n; ++ i) {
			if((S >> (i - 1)) & 1) b[i].x = a[i].x, b[i].op = 1, b[i].id = i;
			else b[i].x = a[i].y, b[i].op = 2, b[i].id = i;
		}
		sort(b + 1, b + 1 + n, cmp2);
		memset(vis, 0, sizeof vis);
		int now = m;
		for(int i = 1; i <= n; ++ i){
			if(now >= b[i].op){
				vis[i] = 1;
				now -= b[i].op;
			}
		}
		ll x = inf, y = inf, z = 0;
		for(int i = 1; i <= n; ++ i){
			if(vis[i] && b[i].op == 1){
				if(b[i].x < x) y = x, x = b[i].x;
				else if(b[i].x < y) y = b[i].x;
			}
			if(!vis[i] && b[i].op == 2){
				if(b[i].x > z) z = b[i].x;
			}
		}
		if(x != inf && y == inf) y = 0;
		if(x + y < z * 2) ++ ans;
	}
	write(pw[n] - ans), putchar('\n');
}
inline void solve() {
	n = read(), m = read();
	for(int i = 1; i <= n; ++ i) a[i].y = read(), a[i].x = (a[i].y << 1), a[i].id = i;
	if(c == 18 || c == 16) return write(pw[n]), putchar('\n'), void();
	if(n <= 10) return Sub2(), void();
}
signed main() {
	Freopen();
	int T = 1;
	init(N - 10);
	c = read(), T = read();
	while(T --) solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/
