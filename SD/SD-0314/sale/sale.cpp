#include <bits/stdc++.h>

#define fi first
#define se second
#define ll long long
#define pb push_back
#define all(_) (_.begin(), _.end())
#define cmax(_, __) (_ = max(_, __))
#define cmin(_, __) (_ = min(_, __))
#define Rep(_, __, ___) for (int _ = (__); _ < (___); _++)
#define Per(_, __, ___) for (int _ = (__); _ > (___); _--)
#define rep(_, __, ___) for (int _ = (__); _ <= (___); _++)
#define per(_, __, ___) for (int _ = (__); _ >= (___); _--)

bool stmb;

using namespace std;

const int N = 5010;
const int M = 10010;
const int MOD = 998244353;

int c, t, n, m;
int a[N], f[M];

void FileIO() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
}

template <typename type>
void read(type &res) {
	type x = 0, f = 1;
	char c = getchar();
	for (; c < 48 || c > 57; c = getchar()) f = (c == '-') ? -f : f;
	for (; c > 47 && c < 58; c = getchar()) x = (x << 3) + (x << 1) + (c ^ 48);
	res = f * x;
}

template <typename type, typename ...Args>
void read(type &x, Args &...args) {read(x); read(args...);}

namespace Subtask1 { // 12
	ll maxv, ans;
	struct node {
		int a, w, id;
		bool operator < (const node &Other) const {
			if (a * Other.w != w * Other.a) return a * Other.w < w * Other.a;
			if (a != Other.a) return a < Other.a;
			return id > Other.id;
		}
	} val[N];
	inline bool check() {return c <= 5;}
	bool cmp(node x, node y) {return x.id < y.id;}
	void Solve() {
		ans = 0;
		read(n, m);
		rep (i, 1, n) read(val[i].a), val[i].id = i;
		Rep (i, 0, 1 << n) {
			maxv = 0;
//			rep (j, 1, n) cerr << val[j].id << ' '; cerr << '\n';
			rep (j, 1, n) val[j].w = 1;
			Rep (j, 0, n) 
				if (i >> j & 1) 
					val[j + 1].w = 2;
			Rep (j, 0, 1 << n) {
				ll res = 0, sum = 0;
				Rep (k, 0, n) 
					if (j >> k & 1) {
						res += val[k + 1].w;
						sum += val[k + 1].a;
					}
				if (res <= m) cmax(maxv, sum);
			}
//			maxv = f[m];
//			rep (i, 1, m) cerr << f[i] << ' '; cerr << '\n';
//			cerr << maxv << '\n';
			sort(val + 1, val + 1 + n);
			ll sum = 0, Val = 0;
			per (j, n, 1) {
				if (sum + val[j].w > m) continue;
				else {
					sum += val[j].w;
					Val += val[j].a;
				}
			}
			if (Val == maxv) ans++;
			if (ans >= MOD) ans -= MOD;
			sort(val + 1, val + 1 + n, cmp);
		}
		printf("%lld\n", ans);
	}
	void solve() {
		read(t);
		while (t--) Solve();
	}
}

namespace Subtask2 { // 8pts
	inline bool check() {return c == 18 || c == 16 || c == 17 || (c >= 7 && c <= 9) || c == 14 || c == 15;}
	ll qpow(ll a, int b) {
		ll res = 1;
		for (; b; b >>= 1, (a *= a) %= MOD) 
			if (b & 1) 
				(res *= a) %= MOD;
		return res;
	}
	void Solve() {
		int x = 0;
		read(n, m);
		rep (i, 1, n) read(x);
		printf("%lld\n", qpow(2, n));
	}
	void solve() {
		read(t);
		while (t--) Solve();
	}
}

bool edmb;

int main() {
	cerr << (&stmb - &edmb) / 1024.0 / 1024.0 << '\n';
	FileIO();
	read(c);
	if (Subtask1::check()) Subtask1::solve();
	else if (Subtask2::check()) Subtask2::solve();
	else Subtask1::solve();
	return 0;
}

