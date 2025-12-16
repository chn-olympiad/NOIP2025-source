#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;
typedef unsigned char uchar;

inline namespace MyIO {
    inline ll rd() {
        char ch = getchar();
        ll s = 0, w = 1;
        while (!isdigit(ch)) {
            if (ch == '-') w = -1;
            ch = getchar();
        }
        while (isdigit(ch)) {
            s = (s << 3) + (s << 1) + (ch ^ 48);
            ch = getchar();
        }
        return (s * w);
    }
    template<typename T>
    inline void wr(T x) {
        if (x < 0) x = -x, putchar('-');
        if (x > 9) wr(x / 10);
        putchar(x % 10 + 48);
        return;
    }
    inline void wrsp() {}
    template<typename T, typename... Args>
    inline void wrsp(T x, Args... args) { wr(x), putchar(' '), wrsp(args...);}
    inline void wrln() { putchar('\n'); }
    template<typename T>
    inline void wrln(T x) { wr(x), wrln(); }
    template<typename T, typename... Args>
    inline void wrln(T x, Args... args) { wrsp(x), wrln(args...); }
}

inline namespace Base {
    #define bug(x) << #x << '=' << (x) << ' '
    #define siz(A) int((A).size())
    
    template<typename T>
    constexpr inline T& Max(T &x, const T &y) { return x = max(x, y); }
    template<typename T>
    constexpr inline T& Min(T &x, const T &y) { return x = min(x, y); }

    mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
    inline ll get_rnd(ll l, ll r) { return uniform_int_distribution<ll>(l, r)(rnd); }
    inline ll get_rnd_w(ll l, ll r, ll t) {
        ll res = get_rnd(l, r);
        while (t > 0) Max(res, get_rnd(l, r)), --t;
        while (t < 0) Min(res, get_rnd(l, r)), ++t;
        return res;
    }
}

constexpr ll fn = 1e6;
constexpr ll N = fn + 10;

int n, m; ll a[N];

void gen_tc() {
	// n = get_rnd(1, 11), m = get_rnd(1, n * 2 - 1);
	n = 5000, m = get_rnd(1, n * 2 - 1);
	wrln(n, m);
	for (int i = 1; i <= n; ++i) {
		// a[i] = get_rnd(ll(5e8) + 1, ll(1e9));
		a[i] = get_rnd(1, 1e9);
	}
	// sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; ++i) wrsp(a[i]);
	wrln();
	return;
}
void NamespaceMain() {
	int T = 10;
	wrln(0, T);
	while (T--) gen_tc();
    return;
}
}
int main() {
	ignore = freopen("sale.in", "w", stdout);
    MyNamespace::NamespaceMain();
    return 0;
}