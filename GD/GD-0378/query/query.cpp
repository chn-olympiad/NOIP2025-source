#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;

const int maxn = 5e4 + 5;

int n, q;
int a[maxn], lg[maxn];
long long s[maxn];
struct Query {
	int l, r;
} Q[1030];

namespace bf {
	void solve() {
		for (int t = 1; t <= q; ++t) {
			int L = Q[t].l, R = Q[t].r;
			ull ans = 0;
			for (int i = 1; i <= n; ++i) {
				long long mx = -1e10;
				for (int len = L; len <= R; ++len)
					for (int j = max(i - len + 1, 1); j <= i && j + len - 1 <= n; ++j)
						mx = max(mx, s[j + len - 1] - s[j - 1]);
				ans ^= (ull)mx * i;
			}
			printf("%llu\n", ans);
		}
	}
}

//namespace A {
//	bool check() {
//		for (int i = 1; i <= q; ++i)
//			if (Q[i].l != Q[i].r) return false;
//		return true;
//	}
//	int st[16][maxn];
//	void solve() {
//		for (int t = 1; t <= q; ++t) {
//			int len = Q[t].l;
//			for (int i = len; i <= n; ++i)
//				st[0][i] = ;
//		}
//	}
//}

//namespace B {
//	bool check() {
//		for (int i = 1; i <= q; ++i)
//			if (Q[i].r > 32) return false;
//		return true;
//	}
//	int mx[35][20][]
//	void solve() {
//		
//	}
//}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; ++i)
		scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
	scanf("%d", &q);
	for (int i = 1; i <= q; ++i)
		scanf("%d%d", &Q[i].l, &Q[i].r);
	for (int i = 2; i <= n; ++i)
		lg[i] = lg[i >> 1] + 1;
//	if (A::check())
//		A::solve();
//	if (B::check())
//		B::solve();
	bf::solve();
	return 0;
}
