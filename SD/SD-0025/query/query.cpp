#include <bits/stdc++.h>

using namespace std;

#define LL long long
#define LD long double
#define ull unsigned long long
#define x first
#define y second
#define F(i, a, b) for (int i = (a), i##E = (b); i <= i##E; ++i)
#define G(i, a, b) for (int i = (a), i##E = (b); i >= i##E; --i)
#define SZ(a) ((int)a.size())
#define ALL(a) a.begin(), a.end()
#define PB push_back

typedef pair <int, int> pii;
typedef pair <LL, LL> pll;
typedef pair <double, double> pdd;

inline void read(int &x) {
	x = 0; int w = 0; char ch = 0;
	while (!isdigit(ch)) w |= (ch == '-'), ch = getchar();
	while (isdigit(ch)) x = (x<<3)+(x<<1)+(ch^48), ch = getchar();
	if (w) x = -x;
}

inline void readl(LL &x) {
	x = 0; int w = 0; char ch = 0;
	while (!isdigit(ch)) w |= (ch == '-'), ch = getchar();
	while (isdigit(ch)) x = (x<<3)+(x<<1)+(ch^48), ch = getchar();
	if (w) x = -x;
}

const int mod = 998244353;

inline void ad(int &x, int y) {
	x += y;
	if (x >= mod) x -= mod;
}

const int N = 50010;

int n, m, a[N], fa[N];
LL s[N], ans[N];
struct Seg {
	int l, r; LL v;
};

inline int find(int x) {
	return fa[x] == x ? x : fa[x] = find(fa[x]);
}

void mymain() {
	read(n);
	F(i, 1, n) {
		read(a[i]);
		s[i] = s[i-1]+a[i];
	}
	read(m);
	while (m--) {
		int l, r; read(l), read(r);
		vector <Seg> vec;
		F(i, 1, n-l+1) {
			F(j, l, r) {
				if (i+j-1 > n) break;
				vec.PB({i, i+j-1, s[i+j-1]-s[i-1]});
			}
		}
		sort(ALL(vec), [](const Seg &a, const Seg &b) {
			return a.v > b.v;
		});
		F(i, 1, n+1) fa[i] = i;
		for (Seg o : vec) {
			int x = o.l;
			while (x <= o.r) {
				int y = find(x);
				if (y > o.r) break;
				fa[y] = y+1, ans[y] = o.v;
				x = y+1;
			}
		}
		ull res = 0;
		F(i, 1, n) {
			res ^= (ull)i*ans[i];
		}
		printf("%llu\n", res);
	}
}

void myclear() {
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int _ = 1;
//	read(_);
	F(ca, 1, _) {
		mymain();
		if (ca < _) myclear();
	}
	return 0;
}

