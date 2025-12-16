/*
10:10  T2 is difficult for me  Let me see see T3
10:45 maybe DSU on Tree ?
11:32 da le da ban tian cheng gong fa xian zuo fa wei le
*/ 

#include <bits/stdc++.h>
#define int long long

template<typename T> void read(T &x) {
	x = 0; char ch = getchar();
	for (; !isdigit(ch); ch = getchar());
	for (; isdigit(ch); ch = getchar()) x = ch == '-' ? -x : (x << 3) + (x << 1) + ch - 48;
}
template<typename T> void ckmax(T &x, T y) { x = x > y ? x : y; }
template<typename T> void ckmin(T &x, T y) { x = x < y ? x : y; }

const int N = 8e3 + 7;

std::vector<int> G[N];

int f[N], siz[N], hson[N], dep[N], L[N], R[N], rev[N];
int col[N], ans[N], Cnt[N];
int T, n, m, Ans, tot, indx;

namespace BIT {
	int tr[N];
	void C() { for (int i = 1; i <= n; i ++) tr[i] = 0; }
	void M(int x, int k) { for (; x <= n; x += (x & -x)) tr[x] += k; }
	int Q(int x) { int res = 0; for (; x; x -= (x & -x)) res += tr[x]; return res; }
}

void dfs1(int x) {
	siz[x] = 1; dep[x] = dep[f[x]] + 1; rev[L[x] = ++ indx] = x;
	for (int y : G[x]) dfs1(y), hson[x] = siz[y] > siz[hson[x]] ? y : hson[x];
	R[x] = indx;
}

void dfs2(int x, int mark) {
	if (hson[x]) dfs2(hson[x], 1);
	if (mark == 1 && !hson[x]) return col[x] = 1, void();
	else {
		int cnt = col[hson[x]];
		for (int y : G[x]) if (y != hson[x]) col[y] = ++ cnt, dfs2(y, 0);
		if (!col[x]) col[x] = ++ cnt;
	}
}
// Don't Change 
int get() {
	int l = 1, r = n, res = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (BIT::Q(mid) == mid) res = mid, l = mid + 1;
		else r = mid - 1;
	}
	return res;
}
void M(int x) { if (++ Cnt[x] == 1) BIT::M(x, 1); }
void D(int x) { if (-- Cnt[x] == 0) BIT::M(x, -1); }
void DSU(int x, int mark) {
	for (int y : G[x]) if (y != hson[x]) DSU(y, 0);
	if (hson[x]) DSU(hson[x], 1);
	for (int y : G[x]) if (y != hson[x]) for (int i = L[y]; i <= R[y]; i ++) M(col[rev[i]]);
	M(col[x]); ans[x] = get();
	if (!mark) {
		D(col[x]);
		for (int y : G[x]) for (int i = L[y]; i <= R[y]; i ++) D(col[rev[i]]);
	}
}

void solve() {
	read(n); read(m); Ans = tot = indx = 0;
	for (int i = 1; i <= n; i ++) G[i].clear(), col[i] = Cnt[i] = hson[i] = 0;
	for (int i = 2; i <= n; i ++) read(f[i]), G[f[i]].push_back(i);
	dfs1(1); dfs2(1, 0); BIT::C(); DSU(1, 0);
	for (int i = 1; i <= n; i ++) Ans += ans[i];
	printf("%lld\n", max(Ans, n));
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	for (read(T); T --; ) solve();
	
	return 0;
} 
