#include <bits/stdc++.h>

#define rep(it, st, ed) for(int it = (st); it <= (ed); it++)
#define Rep(it, st, ed) for(int it = (st); it < (ed); it++)
#define per(it, st, ed) for(int it = (ed); it >= (st); it--)

template<class T>
void qr(T& x) {
	int sg = x = 0, c;
	while(!isdigit(c = getchar())) if(c == '-') sg = 1;
	do x = (x << 3) + (x << 1) + c - '0';
	while(isdigit(c = getchar()));
	if(sg) x = -x;
}

char _buf[123];
template<class T>
void qw(T x) {
	int bp = 0;
	if(x == 0) return putchar('0'), void();
	if(x < 0) x = -x, putchar('-');
	while(x)
	{
		_buf[++bp] = x % 10;
		x /= 10;
	}
	per(i, 1, bp) putchar(_buf[i] + '0');
}
#define ps putchar(' ')
#define pn putchar('\n')
#define INF 0x3F3F3F3F
#define LINF 0x3F3F3F3F3F3F3F3F
#define vec ::std::vector
#define pb push_back
#define eb emplace_back
using ::std::max;
using ::std::min;
template<class T>
void cmax(T& x, const T& y) {
	if(x < y) x = y;
}
template<class T>
void cmin(T& x, const T& y) {
	if(x > y) x = y;
}
using ll = long long;
using ul = unsigned long long;
using ld = long double;

#define M 998344353ll
void ADD(ll& x, ll y) {
	if((x += y) >= M) x -= M;
}
ll MOD(ll x) {
	if(x >= M) return x - M;
	return x;
}
ll MDS(ll x) {
	return (x % M + M) % M;
}

ll ksm(ll a, ll p) {
	ll res = 1;
	while(p)
	{
		if(p & 1) res = res * a % M;
		a = a * a % M;
		p >>= 1;
	}
	return res % M;
}

bool _st;

const int N = 5e4 + 5;
int n, q;
ll a[N];
ll st[N][20];
int lgs[N];
void ST_work() {
	Rep(i, 2, N) lgs[i] = lgs[i >> 1] + 1;
	rep(i, 0, n) st[i][0] = a[i];
	rep(j, 1, 19) for(int i = 0; i + (1 << j) - 1 <= n; i++)
		st[i][j] = min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
ll ask(int l, int r) {
	if(l > r) return LINF;
	int len = lgs[r - l + 1];
	return min(st[l][len], st[r - (1 << len) + 1][len]);
}

int L, R;

ul getans() {
	ul ans = 0;
	rep(i, 1, n)
	{
		ll res = -LINF;
		rep(j, max(L, i), n)
		{
			if(j - i + 1 > R) break;
			cmax(res, a[j] - ask(max(0, j - R), min(j - L, i - 1)));
		}
		ans ^= (ul)i * (ul)res;
	}
	return ans;
}

bool _ed;
int main() {// ::std::cerr << (&_ed - &_st) / 1024. / 1024 << "\n";
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	qr(n);
	rep(i, 1, n) qr(a[i]), a[i] += a[i - 1];
	ST_work();
	qr(q);
	while(q--)
	{
		qr(L), qr(R);
		qw(getans()), pn;
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/

