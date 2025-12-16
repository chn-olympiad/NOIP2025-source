#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;

int read()
{
	int x = 0, f = 0;
	char c = getchar();
	while (c < '0' || c > '9')
		 f |= (c == '-'), c = getchar();
	while (c >= '0' && c <= '9')
		x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return f ? -x : x;
}

const int MAXN = 5e4 + 5;

#define lson pos << 1
#define rson pos << 1 | 1

inline ll max1(ll x, ll y)
{
	return x > y ? x : y;
}

ll t[MAXN << 2];

void Mark(int pos, ll k)
{
	t[pos] = max1(t[pos], k);
}

void PushDown(int pos)
{
	Mark(lson, t[pos]); Mark(rson, t[pos]);
}

void Build(int pos, int l, int r)
{
	t[pos] = -1e18;
	if (l == r)
		return;
	int mid = (l + r) >> 1;
	Build(lson, l, mid); Build(rson, mid + 1, r);
}

void Update(int pos, int l, int r, int L, int R, ll k)
{
	if (L <= l && r <= R)
		return void(Mark(pos, k));
	PushDown(pos);
	int mid = (l + r) >> 1;
	if (L <= mid)
		Update(lson, l, mid, L, R, k);
	if (R > mid)
		Update(rson, mid + 1, r, L, R, k);
}

ll Query(int pos, int l, int r, int dis)
{
	if (l == r)
		return t[pos];
	PushDown(pos);
	int mid = (l + r) >> 1;
	if (dis <= mid)
		return Query(lson, l, mid, dis);
	return Query(rson, mid + 1, r, dis);
}

ll s[MAXN];

ll S(int l, int r)
{
	return s[r] - s[l - 1];
}

int main()
{
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	int n = read();
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + read();
	int q = read();
	while (q--)
	{
		Build(1, 1, n);
		int L = read(), R = read();
		for (int len = L; len <= R; len++)
			for (int i = 1, j = len; j <= n; i++, j++)
				Update(1, 1, n, i, j, S(i, j));
		ull ans = 0;
		for (int i = 1; i <= n; i++)
			ans ^= ((ull)i * (ull)Query(1, 1, n, i));
		printf("%llu\n", ans);
	}
	return 0;
}
