#include <bits/stdc++.h>
#define int long long 
#define ull unsigned long long
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define D(i, a, b) for (int i = (a); i >= (b); --i)
#define FIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define MLE cerr<<fabs(&Med-&Mbe)/1048576.0<<"MB\n";
#define pc putchar
using namespace std;
inline void rd(int &x) {
	x = 0; char ch = getchar(); bool f = 0;
	while (ch > '9' || ch < '0') {
		if (ch == '-') f = 1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
	if (f) x = -x;
}
const int N = 5e4 + 5, inf = 1e12;
int n, a[N], q, s[N], com[N];
int mx[N<<2];
#define lc(x) (x<<1)
#define rc(x) (x<<1|1)
void p_upd(int rt, int x) {
	mx[rt] = max(mx[rt], x);
}
void down(int rt) {
	p_upd(lc(rt), mx[rt]), p_upd(rc(rt), mx[rt]);
}
void Upd(int rt, int l, int r, int L, int R, int x) {
	if (l >= L && r <= R) {
		p_upd(rt,x);
		return;
	}
	int mid = (l + r) >> 1;
	down(rt);
	if (L <= mid) Upd(lc(rt),l,mid,L,R,x);
	if (R > mid) Upd(rc(rt),mid+1,r,L,R,x);
} 
int Qry(int rt, int l, int r, int p) {
	if (l == r) return mx[rt];
	int mid = (l + r) >> 1;
	down(rt);
	if (p <= mid) return Qry(lc(rt),l,mid,p);
	else return Qry(rc(rt),mid+1,r,p);
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	rd(n);
	F(i, 1, n) {
		rd(a[i]);
		s[i] = s[i-1] + a[i];
	}
	rd(q);
	F(_, 1, q) {
		int L, R; rd(L), rd(R);
		F(i, 1, n) com[i] = -inf;
		F(i, 1, n<<2) mx[i] = -inf;
		F(len, L, R) {
			for (int i = 1, j = len; j <= n; ++i, ++j) Upd(1,1,n,i,j,s[j]-s[i-1]);
		}
		ull ans = 0;
		F(i, 1, n) {
			int cur = Qry(1,1,n,i);
			ans ^= 1ull * i * cur;
		}
		cout << ans << '\n';
	}
	return 0;
}
