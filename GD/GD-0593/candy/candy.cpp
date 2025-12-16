#include <cstdio>
#include <algorithm>
#define ll long long
#define isdigit(c) (c >= '0' && c <= '9')
using namespace std;
const int N = 2e5 + 5;
inline void read(ll &x) {
	x = 0; ll y = 1; char c = getchar();
	while (!isdigit(c)) {if (c == '-') y = -1; c = getchar();}
	while (isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x *= y;
}
inline void write(ll x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 ^ 48);
}
ll n, m, ans, cst[N], W[N], to[N], sp;
ll mn = 0x3f3f3f3f3f3f3f3f, p;
bool f[N];
struct node {
	ll w, ww, id;
	bool operator< (const node &u) const {
		if (w == u.w) return ww < u.ww;
		return w < u.w;
	}
} a[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n), read(m);
	for (int i = 1; i <= n; i++) {
		read(a[i << 1].w), read(a[i << 1 | 1].w);
		a[i << 1].ww = a[i << 1 | 1].w, a[i << 1 | 1].ww = a[i << 1].w;
		a[i << 1].id = i << 1, a[i << 1 | 1].id = i << 1 | 1;
		if (a[i << 1].w + a[i << 1].ww < mn) p = i << 1, W[0] = a[i << 1].w;
		mn = min(mn, a[i << 1].w + a[i << 1].ww);
	}
//	printf("%d %d@\n", p, W[0]);
	sort(a + 2, a + (n << 1 | 1) + 1);
	for (int i = 2; i <= (n << 1 | 1); i++) to[a[i].id] = i;
	for (int i = 2; i <= (n << 1 | 1); i++) if (!(a[i].id & 1)) f[i] = true;
//	for (int i = 2; i <= (n << 1 | 1); i++) {
//		printf("%lld %lld %lld\n", a[i].w, a[i].ww, a[i].id);
//	}
	for (int i = 2; i <= (n << 1 | 1); i++) if (f[i]) {
		if (to[a[i].id ^ 1] < i || cst[sp] + a[i].w > m) break;
//		if (to[a[i].id ^ 1] < i) {
//			ll tmp = m / (a[i].w + a[i].ww);
//			tot += tmp << 1;
//			m %= (a[i].w + a[i].ww);
//			if (m >= a[i].w) m -= a[i].w, ans++;
//			break;
//		}
		f[i] = false, f[to[a[i].id ^ 1]] = true;
		sp++, cst[sp] = cst[sp - 1] + a[i].w;
		if (a[i].id == p) W[sp] = a[i].ww;
		else W[sp] = W[sp - 1];
//		if (cst + a[i].w > m) break;
//		tot++, cst += a[i].w;
	}
//	for (int i = 2; i <= (n << 1 | 1); i++) printf("%lld %lld %lld\n", a[i].w, a[i].ww, a[i].id);
//	putchar('\n');
//	for (int i = 0; i <= sp; i++) printf("%lld %lld\n", cst[i], W[i]);
	for (int i = 0; i <= sp; i++) {
		ans = max(ans, i + (m - cst[i]) / mn * 2 + ((m - cst[i]) % mn >= W[i]));
	}
//	ans = m / mn;
//	ll W = (f[to[p << 1]] ? a[to[p << 1]].w : a[to[p << 1]].ww);
//	if (m >= W) ans = max(ans, 1 + (m - W) / mn);
//	if (m >= cst) ans = max(ans, tot + (m - cst) / mn);
//	if (m >= cst + W) ans = min(ans, tot + 1 + (m - cst - W) / mn);
	write(ans);
	return 0;
}
