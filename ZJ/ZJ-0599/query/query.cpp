#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define ls (u*2)
#define rs (ls+1)
#define mid ((l+r)>>1)
const int N = 5e4 + 10, INF = 0x3f3f3f3f3f3f3f3f;
int a[N], b[N];
int n, q;
struct Tree
{
	int maxn, add;
}tr[N << 2];
void push_up(int u)
{
	tr[u].maxn = max(tr[ls].maxn, tr[rs].maxn);
}
void push_down(int u)
{
	int add = tr[u].add;
	tr[u].add = 0;
	tr[ls].add = max(tr[ls].add, add);
	tr[rs].add = max(tr[rs].add, add);
	tr[ls].maxn = max(tr[ls].maxn, add);
	tr[rs].maxn = max(tr[rs].maxn, add);
}
void build(int l, int r, int u)
{
	if (l == r)
	{
		tr[u].maxn = b[l];
		return;
	}
	build(l, mid, ls), build(mid + 1, r, rs);
	push_up(u);
}
void change(int lk, int rk, int k, int l, int r, int u)
{
	if (lk <= l && r <= rk)
	{
		tr[u].maxn = max(tr[u].maxn, k);
		tr[u].add = max(tr[u].add, k);
		return;
	}
	if (r < lk || l > rk)
		return;
	push_down(u);
	change(lk, rk, k, l, mid, ls), change(lk, rk, k, mid + 1, r, rs);
	push_up(u);
}
int query(int lk, int rk, int l, int r, int u)
{
	if (lk <= l && r <= rk)
		return tr[u].maxn;
	if (r < lk || l > rk)
		return -INF;
	push_down(u);
	int ans = max(query(lk, rk, l, mid, ls), query(lk, rk, mid + 1, r, rs));
	push_up(u);
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	memset(b, -0x3f, sizeof b);
	for (int i = 1; i <= n; i ++)
		cin >> a[i], a[i] += a[i - 1];
	cin >> q;
	while (q --)
	{
		build(1, n, 1);
		puts("1");
		memset(b, -0x3f, sizeof b);
		int l, r;
		cin >> l >> r;
		int l2 = 0, r2 = l;
		for (int i = 1; i <= n; i ++)
		{
			l2 ++, r2 ++;
			if (r2 > n) break;
			int sum = a[r2] - a[l2 - 1];
			change(l2, r2, sum, 1, n, 1);
		}
		ull ans = 0;
		for (int i = 1; i <= n; i ++)
		{
			int sum = query(i, i, 1, n, 1);
			ans = ans ^ (sum * i);
		}
		cout << ans << "\n";
	}
	return 0;
}
