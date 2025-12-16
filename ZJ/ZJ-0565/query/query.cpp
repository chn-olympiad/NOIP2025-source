#include <bits/stdc++.h>
//#define int unsigned long long
#define int long long
#define ull unsigned long long
const int N = 5e4 + 5, INF = 1e18;

int n, q, a[N], sum[N], k[N];

class SGT
{
private:
	struct node
	{
		int val, max;
	} tree[N << 2];
	
	inline void maketag(const int &p, const int &num)
	{
		tree[p].max = std::max(tree[p].max, num);
		tree[p].val = std::max(tree[p].val, num);
	}
	
	inline void pushdown(const int &p)
	{
		maketag(p << 1, tree[p].max);
		maketag(p << 1 | 1, tree[p].max);
		tree[p].max = -INF;
	}

public:
	inline void build(const int &p, const int &l, const int &r)
	{
		tree[p].max = -INF;
		if (l == r) return tree[p].val = -INF, void(0);
		int mid = (l + r) >> 1;
		build(p << 1, l, mid);
		build(p << 1 | 1, mid + 1, r);
	}
	
	inline void update(const int &p, const int &l, const int &r, const int &nl, const int &nr, const int &num)
	{
		if (nl <= l && r <= nr) return maketag(p, num), void(0);
		pushdown(p); int mid = (l + r) >> 1;
		if (nl <= mid) update(p << 1, l, mid, nl, nr, num);
		if (nr > mid) update(p << 1 | 1, mid + 1, r, nl, nr, num);
	}
	
	inline int ask(const int &p, const int &l, const int &r, const int &pos)
	{
		if (l == r && l == pos) return tree[p].val;
		pushdown(p); int mid = (l + r) >> 1;
		if (pos <= mid) return ask(p << 1, l, mid, pos);
		else return ask(p << 1 | 1, mid + 1, r, pos);
	}
	
} T;

signed main()
{
	std::freopen("query.in", "r", stdin);
	std::freopen("query.out", "w", stdout);
	
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	
	std::cin >> n;
	for (int i = 1; i <= n; ++i)
		std::cin >> a[i], sum[i] = sum[i - 1] + a[i];
	std::cin >> q;
	while (q--)
	{
		int L, R; std::cin >> L >> R;
		ull ans = 0;
//		for (int i = 1; i <= n; ++i) k[i] = -INF;
		T.build(1, 1, n);
		
		for (int len = L; len <= R; ++len)
			for (int l = 1, r = len; r <= n; ++l, ++r)
			{
				int t = sum[r] - sum[l - 1];
//				for (int i = l; i <= r; ++i)
//					k[i] = std::max(k[i], t); 
				T.update(1, 1, n, l, r, t);
			}
//		for (int i = 1; i <= n; ++i)
//			ans ^= 1ull * k[i] * i;
		
//		for (int i = 1; i <= n; ++i) std::cerr << T.ask(1, 1, n, i) << ' '; std::cerr << '\n';

		for (int i = 1; i <= n; ++i)
			ans ^= 1ull * T.ask(1, 1, n, i) * i;
		std::cout << ans << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/