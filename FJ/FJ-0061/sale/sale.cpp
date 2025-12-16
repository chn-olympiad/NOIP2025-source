#include <bits/stdc++.h>
using namespace std;

typedef unsigned u32;

const int N = 5e3 + 8;
const u32 MOD = 998244353;

struct modint
{
	u32 nm;
	modint() : nm() { }
	modint(unsigned x) : nm(x) { assert(x < MOD); }
	modint& operator+=(modint o)
	{
		nm += o.nm;
		if(nm >= MOD)
			nm -= MOD;
		return *this;
	}
	modint& operator-=(modint o)
	{
		if(nm < o.nm)
			nm += MOD;
		nm -= o.nm;
		return *this;
	}
	modint& operator*=(modint o)
	{
		nm = (u32)(1ull * nm * o.nm % MOD);
		return *this;
	}
};

modint operator+(modint x, modint y)
{ return x += y; }
modint operator-(modint x, modint y)
{ return x -= y; }
modint operator*(modint x, modint y)
{ return x *= y; }

modint quick_pow(modint x, int y)
{
	modint res = 1;
	while(y)
	{
		if(y & 1)
			res *= x;
		x *= x;
		y >>= 1;
	}
	return res;
}

int n, m;
int a[N];
modint pw2[N];

void init()
{
	pw2[0] = 1;
	for(int i = 1; i < N; i++)
		pw2[i] = pw2[i - 1] * 2;
}

bool check_tr()
{
	if(n == 1 || m == 2 * n - 1)
		return true;
	for(int i = 2; i <= n; i++)
		if(a[i] != a[i - 1])
			return false;
	return true;
}

namespace bf
{

typedef long long ll;

const int N = 22;

struct item
{
	int w, t;
};

item b[N];
ll f[N];

void solve()
{
	int cnt = 0;
	for(int s = 0; s < (1 << n); s++)
	{
		for(int i = 1; i <= n; i++)
		{
			b[i].w = a[i];
			b[i].t = ((s >> (i - 1)) & 1) + 1;
		}
		sort(b + 1, b + 1 + n, [](const item& x, const item& y)
		{ return x.w * y.t == y.w * x.t ? (x.w > y.w) : (x.w * y.t > y.w * x.t); });
		ll res = 0;
		for(int i = 1, c = 0; i <= n; i++)
		{
			if(c + b[i].t <= m)
			{
				c += b[i].t;
				res += b[i].w;
			}
		}
		memset(f, 0, sizeof(f));
		for(int i = 1; i <= n; i++)
			for(int j = m; j >= b[i].t; j--)
				f[j] = max(f[j], f[j - b[i].t] + b[i].w);
		ll ans = 0;
		for(int j = 0; j <= m; j++)
			ans = max(ans, f[j]);
		if(res == ans)
			cnt++;
	}
	printf("%d\n", cnt);
}

}

namespace mbig
{

void solve()
{
	modint ans = quick_pow(2, n);
	for(int i = 1; i <= n; i++)
	{
		if(i == n && a[i] * 2 <= a[i - 1])
			break;
		int lst = a[n];
		if(i == n)
			lst = a[n - 1];
		if(a[i] < lst)
			ans -= 1;
	}
	printf("%d\n", ans.nm);
}

}

namespace mis2
{

void solve()
{
	modint ans = 0;
	for(int i = 1; i <= n; i++)
	{
		if(i == n && a[i] * 2 <= a[i - 1])
			break;
		int lst = a[n];
		if(i == n)
			lst = a[n - 1];
		if(a[i] >= lst)
			ans += 1;
	}
	{
		modint res = 1;
		for(int i = 2; i <= n; i++)
		{
			if(a[i] <= 2 * a[1])
				res *= 2;
		}
		ans += res;
	}
	for(int i = 1; i <= n; i++)
	{
		if(i != 1 && a[i] <= 2 * a[1])
			break;
		for(int j = i + 1; j <= n; j++)
		{
			int fst = a[1];
			if(i == 1)
			{
				fst = a[2];
				if(j == 2)
					fst = a[3];
			}
			if(a[i] + a[j] >= fst)
				ans += pw2[n - j];
		}
	}
	printf("%d\n", ans.nm);
}

}

void solve()
{
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++)
		scanf("%d", &a[i]);
	sort(a + 1, a + 1 + n, greater<int>());
	if(check_tr())
	{
		printf("%d\n", quick_pow(2, n).nm);
		return;
	}
	if(n <= 2)
	{
		bf::solve();
		return;
	}
	// if(m == 2)
	// {
	// 	mis2::solve();
	// 	return;
	// }
	if(n <= 10)
	{
		bf::solve();
		return;
	}
	if(m == 2 * n - 2)
	{
		mbig::solve();
		return;
	}
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	int cid, T;
	scanf("%d%d", &cid, &T);
	while(T--)
		solve();
	return 0;
}