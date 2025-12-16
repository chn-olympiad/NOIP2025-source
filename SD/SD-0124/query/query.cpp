#include <bits/stdc++.h>

template <typename type>
inline void read(type &x) {
	x = 0; int ch = getchar(); bool flag(false);
	while (!isdigit(ch)) flag = ch == '-', ch = getchar();
	while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch & 15), ch = getchar();
	flag ? x = -x : 0;
}
template <typename type>
inline void write(type x, bool mode = 1) {
	x < 0 ? putchar('-'), x = -x : 0; static int stack[40], top(0);
	do stack[++top] = x % 10, x /= 10; while (x);
	while (top) putchar(stack[top--] | 48);
	mode ? putchar('\n') : putchar(' ');
}

using ll = long long;
using ull = unsigned long long;
using uint = unsigned int;

using namespace std;

bool Mbe;

constexpr int MaxN = 5e4 + 10;

int a[MaxN];
int n, Q;
int L[MaxN], R[MaxN];

struct SegmentTreeCheckMax {
	struct node {
		int l, r;
		ll Max, tag;
	} tr[MaxN << 2];
	
	#define ls (x << 1)
	#define rs (x << 1 | 1)
	
	void build(int x, int l, int r) {
		tr[x].l = l, tr[x].r = r;
		tr[x].Max = tr[x].tag = 0;
		if (l == r) return;
		const int mid = (l + r) >> 1;
		build(ls, l, mid);
		build(rs, mid + 1, r); 
	}
	
	void apply(int x, ll k) {
		tr[x].Max = max(tr[x].Max, k);
		tr[x].tag = max(tr[x].tag, k);
	}
	
	void modify(int x, int l, int r, ll k) {
		if (l <= tr[x].l && tr[x].r <= r)
			return apply(x, k), void();
		const int mid = (tr[x].l + tr[x].r) >> 1;
		if (l <= mid) modify(ls, l, r, k);
		if (r > mid) modify(rs, l, r, k);
	}
	
	int query(int x, int pos) {
		if (tr[x].l == tr[x].r)
			return tr[x].Max;
		const int mid = (tr[x].l + tr[x].r) >> 1;
		ll ans = 0;
		if (pos <= mid) ans = query(ls, pos);
		else ans = query(rs, pos);
		return max(ans, tr[x].tag);
	}
} T;

struct SegmentTreeQueryMax {
	int Max[MaxN << 2];
	
	#define ls (x << 1)
	#define rs (x << 1 | 1)
	
	inline void push_up(int x) {
		Max[x] = max(Max[ls], Max[rs]);
	}
	
	void build(int x, int l, int r, int *f) {
		Max[x] = -2e9;
		if (l == r) return Max[x] = f[l], void();
		const int mid = (l + r) >> 1;
		build(ls, l, mid, f), build(rs, mid + 1, r, f);
		push_up(x);
	}
	
	int query(int x, int l, int r, int ql, int qr) {
		if (ql <= l && r <= qr) return Max[x];
		const int mid = (l + r) >> 1;
		int ans = -2e9;
		if (ql <= mid) ans = max(ans, query(ls, l, mid, ql, qr));
		if (qr > mid) ans = max(ans, query(rs, mid + 1, r, ql, qr));
		return ans;
	}
} Seg;

ll sum[MaxN];

namespace Subtask1 {
	
	ll ans[MaxN];
	
	inline void solve() {
		for (int t = 1; t <= Q; t++) {
			
			for (int i = 1; i <= n; i++)
				ans[i] = -2e9;
			
			ull res = 0;
			for (int x = L[t]; x <= R[t]; x++) {
				for (int i = 1; i <= n; i++) {
					for (int j = max(1, i - x + 1); j <= i; j++)
						ans[i] = max(ans[i], sum[j + x - 1] - sum[j - 1]);
				}
			}
			for (int i = 1; i <= n; i++)
				res ^= 1ull * i * ans[i];
			write(res); 
		}
	}
}

namespace Subtask2 {
	
	constexpr int MaxM = 1e4 + 10;
	
	int res[MaxM][MaxM];
	ull ans[MaxM];
	
	int q[MaxN], l, r;
	
	void solve() {
		for (int x = 1; x <= n; x++) {
			l = 1, r = 0;
			int now = sum[x];
			for (int ql = 1, qr = x; qr <= n; ql++, qr++) {
				res[ql][x] = now;
				while (l <= r && q[l] <= ql - x) ++ l;
				while (l <= r && sum[q[r] + x - 1] - sum[q[r] - 1] <= now) -- r;
				q[++ r] = ql;
//				if (x - 1) debug(" now = %d, res[q[r]][x] = %d, res[q[l]][x] = %d\n", now, res[q[r]][x], res[q[l]][x]);
				now -= a[ql];
				now += a[qr + 1];
				res[ql][x] = sum[q[l] + x - 1] - sum[q[l] - 1];
//				if (x - 1) debug(" res[%d][%d] = %d, q[l] = %d\n", ql, x, res[ql][x], q[l]);
//				auto check = [&]() {
//					ll ans = -2e9;
//					for (int i = max(ql - x + 1, 1); i <= ql; i++) {
//						ans = max(ans, sum[i + x - 1] - sum[i - 1]);
//					}
//					return ans;
//				};
//				if (check() != res[ql][x]) {
//					debug(" ql = %d, x = %d\n", ql, x);
//					exit(0);
//				}
			}
			for (int ql = n - x + 2; ql <= n; ql++) {
				res[ql][x] = res[n - x + 1][x];
//				debug(" res[%d][%d] = %d\n", ql, x, res[ql][x]);
			}
		}
		for (int i = 1; i <= n; i++) {
			Seg.build(1, 1, n, res[i]);
			for (int j = 1; j <= Q; j++) {
//				debug(" i = %d, query (%d, %d) = %d\n", i, L[j], R[j], Seg.query(1, 1, n, L[j], R[j]));
				ans[j] ^= 1ull * i * Seg.query(1, 1, n, L[j], R[j]);
			}
		}
		for (int i = 1; i <= Q; i++)
			write(ans[i]);
	}
}

namespace Subtask3 {
	bool check() {
		for (int i = 1; i <= Q; i++)
			if (L[i] != R[i]) return false;
		return true;
	}
	
	int res[MaxN];
	int q[MaxN];
	int l, r;
	
	void solve() {
		for (int t = 1; t <= Q; t++) {
			int x = L[t];
			l = 1, r = 0;
			int now = sum[x];
			for (int ql = 1, qr = x; qr <= n; ql++, qr++) {
				res[ql] = now;
				while (l <= r && q[l] <= ql - x) ++ l;
				while (l <= r && res[q[r]] <= now) -- r;
				q[++ r] = ql;
				now -= a[ql];
				now += a[qr + 1];
				res[ql] = sum[q[l] + x - 1] - sum[q[l] - 1];
//				debug(" res[%d][%d] = %d\n", ql, x, res[ql][x]);
			}
			for (int ql = n - x + 2; ql <= n; ql++) {
				res[ql] = res[n - x + 1];
//				debug(" res[%d][%d] = %d\n", ql, x, res[ql][x]);
			}
			ull ans = 0;
			for (int i = 1; i <= n; i++)
				ans ^= 1ull * i * res[i];
			write(ans); 
		}
	}
}

bool Men;

signed main() {
	
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout);
	
	read(n);
	for (int i = 1; i <= n; i++) {
		read(a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	read(Q);
	for (int i = 1; i <= Q; i++)
		read(L[i]), read(R[i]);
	
	if (n <= 1e3) Subtask1::solve();
	else if (n <= 1e4) Subtask2::solve();
	else if (Subtask3::check()) Subtask3::solve();

}

/*

时针停留在相逢的前一秒
凝视每件事的空白
等待缝隙，被缺失章节填满
等某个人回来

shi zhen ting liu zai xiang feng de qian yi miao
ning shi mei jian shi de kong bai
deng dai feng xi bei que shi zhang jie tian man
deng mou ge ren hui lai

*/


