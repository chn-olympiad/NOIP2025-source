#include <bits/stdc++.h>
using namespace std;

#define ls (x << 1)
#define rs (x << 1 | 1)
#define mid ((l + r) >> 1)

#define spc putchar(32)
#define endl putchar(10)

#define int long long

int n, q;
int a[50005], sum[50005], tr[50005 << 4], lz[50005 << 4];

int rd()
{
	int s = 0; char c = getchar();
	while(!isdigit(c)) c = getchar();
	do s = (s << 1) + (s << 3) + (c ^ 48), c = getchar(); while(isdigit(c));
	return s;
}

void wr(int x)
{
	if(x > 9) wr(x / 10);
	putchar(x % 10 | 48);
}

void build(int x, int l, int r)
{
	lz[x] = tr[x] = -1e18;
	if(l == r) return;
	build(ls, l, mid);
	build(rs, mid+1, r);
}

void pd(int x)
{
	if(lz[x] != -1e18)
	{
		tr[ls] = max(tr[ls], lz[x]);
		tr[rs] = max(tr[rs], lz[x]);
		lz[ls] = max(lz[x], lz[ls]);
		lz[rs] = max(lz[x], lz[rs]);
		lz[x] = -1e18;
		return;
	}
}

void modify(int x, int l, int r, int L, int R, int v)
{
	if(L <= l && r <= R)
	{
		lz[x] = max(lz[x], v);
		tr[x] = max(tr[x], v);
		return;
	}
	pd(x);
	if(L <= mid) modify(ls, l, mid, L, R, v);
	else modify(rs, mid+1, r, L, R, v);
}

int query(int x, int l, int r, int p)
{
	if(l == r) return tr[x];
	pd(x);
	if(p <= mid) return query(ls, l, mid, p);
	else return query(rs, mid+1, r, p);
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = rd();
	for(int i = 1; i <= n; ++i) a[i] = rd(), sum[i] = sum[i-1] + a[i];
	q = rd();
	while(q--)
	{
		build(1, 1, n);
		int l = rd(), r = rd();
		unsigned long long ans = 0;
		for(int j = l; j <= r; ++j)
		{
			for(int i = 1; i + j - 1 <= n; ++i) modify(1, 1, n, i, i + j - 1, sum[i + j - 1] - sum[i - 1]);
		}
		for(unsigned long long i = 1; i <= (unsigned long long)n; ++i)
		{
			ans ^= i * (unsigned long long)query(1, 1, n, i);
			cout << query(1, 1, n, i) << '\n';
		}
		cout << ans, endl;
	}
	return 0;
}
