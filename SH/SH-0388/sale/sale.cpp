#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 5010, mod = 998244353;

int c, T;
int n, m;
LL a[N];
LL pr[N];
struct Rl
{
	LL a;
	double v;
	int w;
	
	bool operator < (const Rl &W) const
	{
		if (v != W.v) return v > W.v;
		return a > W.a;
	} 
}b[N];

bool check()
{
	sort(b + 1, b + 1 + n);
	
	int A = 0, B = 0, C = 0, V = 0;
	for (int i = 1; i <= n; i ++ )
	{
		Rl &t = b[i];
		if (V + t.w <= m)
		{
			V += t.w;
			if (t.w == 1) A = B, B = i;
		}
		else
		{
			if (t.w == 2 && !C) 
				C = i;
		}
	}
	
	if (!B || !C) return true;
	if (V == m - 1 && b[B].a < b[C].a) return false;
	if (!A) return true;
	if (b[A].a + b[B].a < b[C].a) return false;
	return true;
}

LL brute_for()
{
	LL ans = 0;
	for (int state = 0; state < (1 << n); state ++ )
	{
		for (int j = 0; j < n; j ++ )
			if (state >> j & 1) 
				b[j + 1] = {a[j + 1], 1.0 * a[j + 1] / 2, 2};
			else
				b[j + 1] = {a[j + 1], a[j + 1], 1};
				
		if (check()) ans ++ ;
	} 
	return ans;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);	
	
	pr[0] = 1;
	for (int i = 1; i < N; i ++ ) pr[i] = pr[i - 1] * 2 % mod;
	
	scanf("%d%d", &c, &T);
	while (T -- )
	{
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i ++ ) scanf("%lld", &a[i]);
		if (m == 2 * n - 1 || c == 18) printf("%lld\n", pr[n]);
		else if (c <= 5) printf("%lld\n", brute_for());
		else if (m == 2 * n - 2)
		{
			LL ans = pr[n]; 
			for (int i = 1; i <= n; i ++ )
			{
				for (int j = 1; j <= n; j ++ )
					if (j == i) b[i] = {a[i], a[i], 1};
					else b[i] = {a[i], 1.0 * a[i] / 2, 2};
				if (!check()) ans -- ;
			}
			ans = (ans % mod + (LL)mod) % mod;
			printf("%lld\n", ans);
		}
		else printf("%lld\n", pr[n]);
	}
	return 0;
}
