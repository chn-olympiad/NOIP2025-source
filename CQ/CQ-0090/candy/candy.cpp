#include <bits/stdc++.h>
#define rep1(i, l, r) for (int i = l; i <= int(r); ++i)
#define rep2(i, l, r) for (int i = l; i >= int(r); --i)
#define rer(i, l, r, a) rep1(i, l, r) read(a[i])
#define fst first
#define snd second
#define il inline
#define mp make_pair
#define eb emplace_back
#define ptc putchar
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef pair <ll, ll> pll;
const int MAXN = 2e5 + 10, inf = ~0U >> 2, INF = ~0U >> 1;
namespace stupid_lrc {
	template <typename T> il void read(T &x) {
		x = 0; char ch; int f = 1;
		while (!isdigit(ch = getchar())) f -= (ch == '-') * 2;
		while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch & 15), ch = getchar();
		x *= f;
	}

	template <typename T, typename ...L> il void read(T &x, L &...y) {
		read(x); read(y...);
	}

	template <typename T> il void read(pair <T, T> &x) {
		read(x.fst, x.snd);
	}

	il int read() {
		int x; read(x); return x;
	}

	template <typename T> il void gmin(T &x, T y) {
		x = x < y ? x : y;
	}

	template <typename T> il void gmax(T &x, T y) {
		x = x > y ? x : y;
	}
}
using namespace stupid_lrc;
int n; ll m, sum[MAXN]; pii a[MAXN];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n, m); rer(i, 1, n, a);
	sort(a + 1, a + 1 + n);
	rep1(i, 1, n) sum[i] = sum[i - 1] + a[i].fst;
	ll res = 0;
	rep1(i, 1, n) {
		int x, y; tie(x, y) = a[i];
		int pos = upper_bound(a + 1, a + 1 + n, mp(x + y >> 1, inf)) - a;
		rep1(j, max(0, pos - 5), min(n, pos + 5)) if (sum[j] <= m) {
			gmax(res, j + (m - sum[j]) / (x + y) * 2);
		}
	} printf("%lld", res);
	return 0;
}

