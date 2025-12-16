#include <bits/stdc++.h>
#define ll int
#define LL long long
#define uLL unsigned LL
#define pir pair <ll, ll>
#define fi first
#define se second
#define mkp make_pair
#define pb push_back
#define i128 __int128;
using namespace std;
template <class T>
void rd(T &x) {
	char ch; bool f = 0;
	while(!isdigit(ch = getchar()))
		if(ch == '-') f = 1;
	x = ch - '0';
	while(isdigit(ch = getchar()))
		x = (x << 1) + (x << 3) + ch - '0';
	if(f) x = -x;
}
template <class T1, class T2>
void chkmin(T1 &x, const T2 y) { x = x < y? x : y; }
template <class T1, class T2>
void chkmax(T1 &x, const T2 y) { x = x < y? y : x; }
const ll maxn = 5e4 + 10, mod = 998244353, inf = 1e9;
const LL INF = 1e18;
template <class T1, class T2>
void add(T1 &x, const T2 y) { x = x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
void sub(T1 &x, const T2 y) { x = x < y? x - y + mod : x - y; }
template <class T1, class T2>
ll pls(const T1 x, const T2 y) { return x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
ll mus(const T1 x, const T2 y) { return x < y? x - y + mod : x - y; }

const ll B = 300;
ll n, q, Log[maxn], dl, dr, L[maxn], R[maxn], m;
LL a[maxn];

struct ST_table {
	LL st[20][maxn];
	LL qry(ll l, ll r) {
		if(l > r) return -INF;
		ll k = Log[r - l + 1];
		return max(st[k][l], st[k][r - (1 << k) + 1]);
	}
	void Init() {
		for(ll i = 1; (1 << i) <= n + 1; i++)
			for(ll j = 0; j + (1 << i) - 1 <= n; j++)
				st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
	}
} SL, SR;

LL res, b[B + 5][maxn]; uLL ans;
void solve1(ll l, ll r) {
	if(l == r) {
		return b[dl][l] = res, void();
	}
	ll mid = l + r >> 1; LL hr = res;
	for(ll i = max(mid, dl), o = min(r, l + dr); i < o; i++)
		chkmax(res, a[i] + SL.qry(max(0, i - dr), min(l - 1, i - dl)));
	solve1(l, mid), res = hr;
	for(ll i = max(l, r - dr), o = min(mid, n - dl); i <= o; i++)
		chkmax(res, SR.qry(max(r, i + dl), min(n, i + dr)) - a[i]);
	solve1(mid + 1, r), res = hr;
}
LL suf[maxn];
void solve2(ll l, ll r) {
	if(l == r) {
		ll pl = L[l], pr = R[l];
		for(ll i = pl; i <= pr; i++)
			suf[i] = SL.qry(max(0, i - dr), min(pl - 1, i - dl)) + a[i];
		for(ll i = pr - 1; i >= pl; i--) chkmax(suf[i], suf[i + 1]);
		LL pre = -INF, c = min(dl, B);
		for(ll i = pl; i <= pr; i++) {
			chkmax(pre, SR.qry(max(pr, i + dl - 1), min(n, i + dr - 1)) - a[i - 1]);
			LL ret = max(res, b[c][i]);
			chkmax(ret, max(pre, suf[i]));
			ans ^= 1ull * i * ret;
		} return;
	} ll mid = l + r >> 1; LL hr = res;
	ll pl = L[l], pr = R[r], pm = R[mid];
	for(ll i = max(pm, dl), o = min(pr, pl + dr); i < o; i++)
		chkmax(res, a[i] + SL.qry(max(0, i - dr), min(pl - 1, i - dl)));
	solve2(l, mid), res = hr;
	for(ll i = max(pl, pr - dr), o = min(pm, n - dl); i <= o; i++)
		chkmax(res, SR.qry(max(pr, i + dl), min(n, i + dr)) - a[i]);
	solve2(mid + 1, r), res = hr;
}
void solve3(ll l, ll r) {
	if(l == r) return ans ^= 1ull * l * res, void();
	ll mid = l + r >> 1; LL hr = res;
	for(ll i = max(mid, dl), o = min(r, l + dr); i < o; i++)
		chkmax(res, a[i] + SL.qry(max(0, i - dr), min(l - 1, i - dl)));
	solve3(l, mid), res = hr;
	for(ll i = max(l, r - dr), o = min(mid, n - dl); i <= o; i++)
		chkmax(res, SR.qry(max(r, i + dl), min(n, i + dr)) - a[i]);
	solve3(mid + 1, r), res = hr;
}

ll que[maxn], h, t; LL val[maxn];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	rd(n);
	for(ll i = 1; i <= n; i++) {
		rd(a[i]), a[i] += a[i - 1];
		SL.st[0][i] = -a[i], SR.st[0][i] = a[i];
	}
	for(ll i = 2; i <= n + 1; i++) Log[i] = Log[i >> 1] + 1;
	SL.Init(), SR.Init();
	memset(b, 0xcf, sizeof b);
	for(ll i = 1; i <= n; i += B) {
		L[++m] = i, R[m] = min(n, i + B - 1);
		for(ll j = 1; j <= R[m] - L[m]; j++) {
			res = -INF, dl = dr = j;
			solve1(L[m], R[m]);
		}
	}
	for(ll i = B - 1; i; i--)
		for(ll j = 1; j <= n; j++) chkmax(b[i][j], b[i + 1][j]);
	rd(q);
	while(q--) {
		rd(dl), rd(dr);
		res = -INF, ans = 0;
		if(dl == dr) {
			h = 1, t = 0;
			for(ll i = 1; i <= n; i++) {
				ll j = i + dl - 1;
				if(j <= n) {
					val[j] = a[j] - a[i - 1];
					while(h <= t && val[que[t]] < val[j]) --t;
					que[++t] = j;
				}
				while(h <= t && que[h] < i) ++h;
				ans ^= 1ull * i * val[que[h]];
			}
			printf("%llu\n", ans);
			continue;
		}
		if(dr == n) res = a[n];
		if(dr <= B) solve3(1, n);
		else solve2(1, m);
		printf("%llu\n", ans);
	}
	return 0;
}
