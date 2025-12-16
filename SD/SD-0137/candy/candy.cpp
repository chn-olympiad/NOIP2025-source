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

bool _st;

const int N = 1e5 + 5;

ll n, m;
ll a[N][2];
ll b[N], s[N];
ll ans = 0;
ll calc(ll c, int p) {
	ll rs = m - c * (a[p][0] + a[p][1]);
	int l = 1, r = n, bf = 0;
	while(l <= r)
	{
		int mid = (l + r) >> 1;
		if(s[mid] <= rs)
			l = mid + 1, bf = mid;
		else
			r = mid - 1;
	}
	cmax(ans, c * 2 + bf);
	return c * 2 + bf;
}

bool _ed;
int main() {// ::std::cerr << (&_ed - &_st) / 1024. / 1024 << "\n";
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	qr(n), qr(m);
	rep(i ,1, n) qr(a[i][0]), qr(a[i][1]), b[i] = i;
	::std::sort(b +1 , b + 1 + n, [](int x, int y) {
		return a[x][0] < a[y][0];
	});
	rep(i ,1, n) s[i] = s[i - 1] + a[b[i]][0];
	rep(i, 1, n)
	{
		int p = b[i];
		ll res = m / (a[p][0] + a[p][1]);
		ll l = 0, r = res;

		ll tmp;
		while(l <= r)
		{
			ll d = (r - l) / 3;
			ll lmid = l + d;
			ll rmid = r - d;
			ll lv = calc(lmid, p);
			ll rv = calc(rmid, p);
			if(lv < rv || calc(l, p) < calc(r, p))
				l = lmid + 1, tmp = rmid;
			else
				r = rmid - 1, tmp = lmid;
		}
		cmax(ans, calc(tmp, p));
	}
	qw(ans), pn;
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/

