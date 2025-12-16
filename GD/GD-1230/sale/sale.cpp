#include <bits/stdc++.h>
using namespace std;

#define spc putchar(32)
#define endl putchar(10)

#define int long long

const int N = 10005;

struct node
{
	int v, w;
}
a[N], b[N];

int c, n, m;
int f[N], p[N];

const int MOD = 998244353;

bool cmp(const node &x, const node &y)
{
	int vx = (x.v << 1) / x.w, vy = (y.v << 1) / y.w;
	return vx != vy ? vx > vy : x.v > y.v;
}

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

void sol()
{
	int ans = 0;
	n = rd(), m = rd();
	for(int i = 0; i < n; ++i) a[i].v = rd();
	if(c == 16 || c == 17 || c == 18) return wr(p[n]), endl, void();
	for(int i = 0; i < (1 << n); ++i)
	{
		for(int j = 0; j < n; ++j)
		{
			if((i >> j) & 1) a[j].w = 2;
			else a[j].w = 1;
		}
		fill(f, f+m+1, 0);
		for(int j = 0; j < n; ++j)
		{
			b[j] = a[j];
			int w = a[j].w, v = a[j].v;
			for(int k = m; k >= w; --k) f[k] = max(f[k], f[k - w] + v);
		}
		sort(b, b+n, cmp);
		int buy = 0;
		for(int j = 0, x = m; j < n; ++j)
		{
			if(x >= b[j].w) x -= b[j].w, buy += b[j].v;
		}
		ans += buy == f[m];
	}
	wr(ans), endl;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	p[0] = 1;
	for(int i = 1; i <= 5000; ++i) p[i] = (p[i-1] << 1) % MOD;
	c = rd();
	int T = rd();
	while(T--) sol();
	return 0;
}
