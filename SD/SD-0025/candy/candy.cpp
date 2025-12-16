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

const int N = 100010;

int n, a[N], b[N];
LL m;

void mymain() {
	read(n), readl(m);
	LL mi = 1e18;
	F(i, 1, n) {
		read(a[i]), read(b[i]);
		mi = min(mi, 1ll*a[i]+b[i]);
	}
	sort(a+1, a+n+1);
	LL res = 0, sum = 0;
	F(i, 0, n) {
		sum += a[i];
		res = max(res, i+(m-sum)/mi*2);
	}
	printf("%lld\n", res);
}

void myclear() {
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int _ = 1;
//	read(_);
	F(ca, 1, _) {
		mymain();
		if (ca < _) myclear();
	}
	return 0;
}

/*
 woc 最后15min拷贝代码，复制完直接按了del键 
 结果这个电脑删除就直接永久删除了。
 最后10min写了T1 
 288pts->100pts 
*/
