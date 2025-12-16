#include<bits/stdc++.h>
#define int __int128
using namespace std;

const int N = 5e4 + 10;
const __int128 mod = pow(2, 64);

int a[N], tr[N << 2];

void build(int root, int l, int r)
{
	if (l == r)
	{
		tr[root] = a[l];
		return ;
	}
	int mid = (l + r) >> 1;
	build(root << 1, l, mid);
	build(root << 1 | 1, mid + 1, r);
	tr[root] = tr[root << 1] + tr[root << 1 | 1];
}

int query(int root, int ql, int qr, int l, int r)
{
	if (ql <= l && qr >= r) return tr[root];
	int mid = (l + r) >> 1;
	int sum = 0;
	if (ql <= mid) sum += query(root << 1, ql, qr, l, mid);
	if (qr > mid) sum += query(root << 1 | 1, ql, qr, mid + 1, r);
	return sum;
}

inline int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

void write(__int128 x)
{
	if (x < 0)
	{
		x = -x;
		printf("-");
	}
	if (x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
//	freopen("query1.in", "r", stdin);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n, q;
	n = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	build(1, 1, n);
	q = read();
	while (q--)
	{
		int l, r;
		l = read(), r = read();
		int ans = 0;
		for (int pos = 1; pos <= n; pos++)
		{
			int maxk = LLONG_MIN;
			for (int li = 1; li <= pos; li++)
			{
				for (int ri = pos; ri <= n; ri++)
				{
					if (ri - li + 1 < l || ri - li + 1 > r) continue;
					maxk = max(maxk, query(1, li, ri, 1, n));
//					write(maxk);
//					printf("\n");
				}
			}
//			write(maxk);
//			cout << " ";
//			cout << endl;
			ans ^= ((pos * maxk + mod)) % mod;
		}
		write(ans);
		printf("\n");
	}
	return 0;
}
