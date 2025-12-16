#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef unsigned long long ULL;
const LL N = 5e4 + 10, INF = 1e18;

LL a[N], sum[N];
struct node
{
	LL l, r;
	LL mx, tag;
}tr[N << 2];
ULL res;

void pushup(LL u) {tr[u].mx = max(tr[u << 1].mx, tr[u << 1 | 1].mx);}

void pushdown(LL u)
{
	if (tr[u].tag != -INF)
	{
		tr[u << 1].mx = max(tr[u << 1].mx, tr[u].tag), tr[u << 1].tag = max(tr[u << 1].tag, tr[u].tag);
		tr[u << 1 | 1].mx = max(tr[u << 1 | 1].mx, tr[u].tag), tr[u << 1 | 1].tag = max(tr[u << 1 | 1].tag, tr[u].tag);
		tr[u].tag = -INF;
	}
}

void build(LL u, LL l, LL r)
{
	tr[u] = {l, r, -INF, -INF};
	if (l == r) return;
	LL mid = l + r >> 1;
	build(u << 1, l, mid), build(u << 1 | 1, mid + 1, r); 
}

void modify(LL u, LL l, LL r, LL v)
{
	if (l <= tr[u].l && r >= tr[u].r) {tr[u].mx = max(tr[u].mx, v), tr[u].tag = max(tr[u].tag, v); return;}
	pushdown(u);
	LL mid = tr[u].l + tr[u].r >> 1;
	if (l <= mid) modify(u << 1, l, r, v);
	if (r > mid) modify(u << 1 | 1, l, r, v);
	pushup(u);
}

void get(LL u)
{
	if (tr[u].l == tr[u].r) {res ^= (ULL)(tr[u].l * tr[u].mx); return;}
	pushdown(u);
	get(u << 1), get(u << 1 | 1);
}

void solve()
{
	LL n, Q; scanf("%lld", &n);
	for (LL i = 1; i <= n; i ++ ) {scanf("%lld", &a[i]); sum[i] = sum[i - 1] + a[i];}
	scanf("%lld", &Q);
	while (Q -- )
	{
		LL l, r; scanf("%lld%lld", &l, &r);
		build(1, 1, n);
		for (LL len = l; len <= r; len ++ )
			for (LL i = 1; i + len - 1 <= n; i ++ )
				modify(1, i, i + len - 1, sum[i + len - 1] - sum[i - 1]);
		res = 0; get(1);
		printf("%llu\n", res);
	}
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	LL T = 1;
	while (T -- ) solve();
	return 0;
}
