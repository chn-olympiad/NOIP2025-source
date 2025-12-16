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
}

constexpr int fn = 5000;
constexpr int N = fn + 10;

namespace {
	constexpr ll MO = 998244353;
	constexpr inline ll moa(ll x) { return (x >= MO ? x - MO : x); }
	constexpr inline ll moi(ll x) { return (x < 0 ? x + MO : x); }
	constexpr inline ll mo(ll x) { return moi(x % MO); }
	constexpr inline ll& Moa(ll &x) { return x = moa(x); }
	constexpr inline ll& Moi(ll &x) { return x = moi(x); }
	constexpr inline ll& Mo(ll &x) { return x = mo(x); }
	constexpr inline ll qpow(ll x, ll y) {
		Mo(x); ll k = 1;
		for (; y; y >>= 1) {
			if (y & 1) (k *= x) %= MO;
			(x *= x) %= MO;
		}
		return k;
	}
	constexpr inline ll get_inv(ll x) { return qpow(x, MO - 2); }
}

int tp, n, m; ll a[N];

struct nde {
	ll val; int typ, id;
} b[N]; int b_l;

namespace Sub1 {
	void doit() {
		for (int j = 1; j <= b_l; ++j) if (b[j].typ == 2) { // 2
			for (int i = j + 1; i <= b_l; ++i) if (i != j && b[i].typ == 1 && b[i].id != b[j].id) { // 1
				ll res = 1;
				for (int p = j + 1; p < i; ++p) if (b[p].id != b[i].id && b[p].id != b[j].id) { // p must be 2
					if (b[p].id )
				}
				for (int k = 1; k < j; ++k) if (b[k].id != b[i].id && b[k].id != b[j].id) {
					
				}
			}
		}
		wrln();
		return;
	}
} // namespace Sub1

void solve_tc() {
	n = rd(), m = rd();
	for (int i = 1; i <= n; ++i) a[i] = rd();
	sort(a + 1, a + n + 1);

	b_l = 0;
	for (int i = 1; i <= n; ++i) {
		b[++b_l] = {a[i] * 2, 1, i};
		b[++b_l] = {a[i], 2, i};
	}
	sort(b + 1, b + b_l + 1, [&](const nde &A, const nde &B) -> bool { return A.val < B.val; });

	Sub1::doit();
	return;
}
void NamespaceMain() {
	tp = rd(); int T = rd();
	while (T--) solve_tc();
    return;
}
}
int main() {
    MyNamespace::NamespaceMain();
    return 0;
}