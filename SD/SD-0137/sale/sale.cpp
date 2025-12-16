#include <bits/stdc++.h>

#define rep(it, st, ed) for(int it = (st); it <= (ed); it++)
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

const int N = 5003;

int TY;
ll n, m;
ll a[N];

namespace Subtask1 {

int p[12], w[12];

ll f[12][23];
ll dp() {
	rep(i, 1, n)
	{
		rep(j, 0, m)
		{
			f[i][j] = -INF;
			cmax(f[i][j], f[i - 1][j]);
			if(j >= w[i])
				cmax(f[i][j], f[i - 1][j - w[i]] + a[i]);
		}
	}
	ll res = 0;
	rep(i, 0, m)
		cmax(res, f[n][i]);
	return res;
}

void run() {
	int sn = (1 << n) - 1;
	rep(i, 1, n) p[i] = i;
	int ans = 0;
	rep(s, 0, sn)
	{
		rep(i, 1, n) if((s >> (i - 1)) & 1)
			w[i] = 2;
		else
			w[i] = 1;
		::std::sort(p + 1, p + 1 + n, [](int x, int y){
			return (a[x] * w[y]) > (a[y] * w[x]);
		});
		int rs = m;
		ll res = 0;
		rep(ii, 1, n)
		{
			int i = p[ii];
			if(w[i] <= rs) rs -= w[i], res += a[i];
		}
		if(res == dp())
			ans++;
	}
	qw(ans), pn;
}

}

namespace SubtaskA {

void run() {
	qw(ksm(2, n)), pn;
}

}

namespace Subtask2 {

void run() {
	::std::sort(a + 1, a + 1 + n);
	int p = n + 1;
	rep(i, 1, n) if(2 * a[i] > a[n]) {
		p = i;
		break;
	}
	ll ans = ksm(2, n);
	rep(i, p, n)
	{
		ll prs = ksm(2, i - 1);
		ADD(ans, M - prs);
	}
	qw(ans), pn;
}

}

void solve() {
	qr(n), qr(m);
	rep(i, 1, n) qr(a[i]);
	Subtask2::run();
	return;
	if(TY <= 5) {
		Subtask1::run();
		return;
	}
	if(TY == 18) {
		SubtaskA::run();
		return;
	}
	if((7 <= TY && TY <= 9) || (TY == 14) || (TY == 15)) {
		Subtask2::run();
		return;
	}
}

bool _ed;
int main() {// ::std::cerr << (&_ed - &_st) / 1024. / 1024 << "\n";
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int tcs;
	qr(TY), qr(tcs);
	while(tcs--) solve();
	return 0;
}

/*
0 1
3 2
1 3 5

*/

