#include <bits/stdc++.h>

#define fi first
#define se second
#define pb push_back
#define ll long long
#define ull unsigned long long
#define all(_) (_.begin(), _.end())
#define cmax(_, __) (_ = max(_, __))
#define cmin(_, __) (_ = min(_, __))
#define Rep(_, __, ___) for (int _ = (__); _ < (___); _++)
#define Per(_, __, ___) for (int _ = (__); _ > (___); _--)
#define rep(_, __, ___) for (int _ = (__); _ <= (___); _++)
#define per(_, __, ___) for (int _ = (__); _ >= (___); _--)

bool stmb;

namespace FastIO {
	void FileIO() {
		freopen("query.in", "r", stdin);
		freopen("query.out", "w", stdout);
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
}

using namespace std;
using namespace FastIO;

const int N = 50010;

int n, q;
int a[N];
ll s[N];
ull ans;

bool edmb;

int main() {
	cerr << (&stmb - &edmb) / 1024.0 / 1024.0 << '\n';
	FileIO();
	read(n);
	rep (i, 1, n) read(a[i]);
	rep (i, 1, n) s[i] = s[i - 1] + a[i];
	read(q);
	rep (Q, 1, q) {
		int L, R;
		ans = 0;
		read(L, R);
		rep (i, 1, n) {
			ll res = LLONG_MIN;
			rep (l, 1, i) 
				rep (r, max(l, i), n) {
					if (r - l + 1 > R) break;
					if (r - l + 1 < L) continue;
					cmax(res, s[r] - s[l - 1]);
				}
			ans ^= 1ull * Q * res;
		}
		cout << ans << '\n';
	}
	return 0;
}

