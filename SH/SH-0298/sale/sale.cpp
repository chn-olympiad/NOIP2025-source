#include <bits/stdc++.h>
//#define long long long long
//add inline
//change freopen
using namespace std;
const long long MOD = 998244353;
const long long MAXN = 5005;
long long a[MAXN];
long long search(long long tgt, long long l, long long r)
{
	while (l < r)
	{
		if (a[l] < tgt && a[l + 1] >= tgt) return l;
		if (a[l + 1] < tgt && a[l + 2] >= tgt) return l + 1;
		long long mid = l + ((r - l) >> 1);
		if (a[mid] < tgt)
		{
			l = mid;
		}
		else
		{
			r = mid;
		}
	}
	return l;
}
long long qpow(long long base, long long index)
{
	long long temp = base;
	long long ret = 1;
	while (index)
	{
		if (index % 2 == 1) ret *= temp;
		ret %= MOD;
		temp *= temp;
		temp %= MOD;
		index >>= 1;
	}
	return ret % MOD;
}
long long choose(long long n, long long x)
{
	if (x > n / 2) x = n - x;
	long long ret = 1;
	for (long long i = n - x + 1; i <= n; i++)
	{
		ret *= i;
		ret %= MOD;
	}
	for (long long i = 1; i <= x; i++)
	{
		ret *= qpow(i, MOD - 2);
		ret %= MOD;
	}
	return ret;
}
long long path[25];
double ddtemp[25];
struct node
{
	long long u, v;
	double w;
}yy[25];
bool cmp(node x, node y)
{
	if (x.w == y.w)
	{
		return x.u > y.u;
	}
	return x.w < y.w;
}
bool use[25];
long long baolians = 0;
void dfs(long long root, long long n, long long m)
{
	if (root == n + 1)
	{
		for (long long i = 1; i <= n; i++)
		{
			ddtemp[i] = a[i] * 1.0 / path[i];
			yy[i] = (node) {a[i], path[i], ddtemp[i]};
		}
		sort(yy + 1, yy + n + 1, cmp);
		long long sum = 0, have = m;
		for (long long i = 1; i <= m; i++)
		{
			if (have >= yy[i].v)
			{
				sum += yy[i].u;
				have -= yy[i].v;
				use[i] = 1;
			}
			else
			{
				use[i] = 0;
			}
		}
		long long dmax = 0;
		long long dmin = 1e9 + 8;
		for (long long i = 1; i <= n; i++)
		{
			if (use[i] == 0)
			{
				dmax = max(dmax, yy[i].u);
			}
			else
			{
				dmin = min(dmin, yy[i].u);
			}
		}
		if (have == 0 || (dmin > dmax)) baolians++;
		return;
	}
	path[root] = 1;
	dfs(root + 1, n, m);
	path[root] = 2;
	dfs(root + 1, n, m);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	long long c, T;
	scanf("%lld%lld", &c, &T);
	while (T--)
	{
		long long n, m;
		scanf("%lld%lld", &n, &m);
		for (long long i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
		}
		sort(a + 1, a + n + 1);
		long long ans = 0;
		//if (n <= 20)
		//{
		//	dfs(1, n, m);
		//	cout << baolians << endl;
		//	continue;
		//}
		long long theright =  n - (m - 2 + 1) / 2, theleft = n - (m - 2);//means -> dt
		cout << theleft << " " << theright << endl;
		long long reftdt = n;
		for (long long i = theright - 1; i >= 1; i--)
		{
			cout << "bpp" << i << " " << reftdt << endl;
			while (a[reftdt] >= a[i] * 2) reftdt--;
			cout << "ppp" << i << " " << reftdt << endl;
			if (reftdt < theleft) break;
			if (reftdt == i) continue;
			for (long long j = max(i + 1, theleft); j <= reftdt; j++)
			{
				if (n - reftdt < m - 2 - n + j) break;
				if (m - 2 - n + j < 0) continue;
				long long pos = search(a[j] - a[i], 0, i);
				ans += qpow(2, pos) % MOD * choose(n - reftdt, m - 2 - n + j) % MOD;
				cout << n - reftdt << " " << m - 2 - n + j << endl;
				ans %= MOD;
				cout << i << " " << j << " " << qpow(2, pos) % MOD * choose(n - reftdt, m - 2 - n + j) % MOD << endl;
			}
		}
		/*long long i = 1, anyleft = 0;
		while (i <= n)
		{
			long long ileft = i;
			while (a[i] = a[ileft]) i++;
			long long j = i;
			while (j <= n)
			{
				long long jleft = j;
				while (a[j] = a[jleft]) j++;
				long long k = j;
				while (k <= n)
				{
					long long kleft = k;
					while (a[k] = a[kleft]) k++;
					for (long long t = 1; a[t] <= a[k]; t++)
					{
						
					}
				}
			}
			i++
		}*/
		printf("%lld\n", qpow(2, n) - ans);
		for (long long i = 1; i <= n; i++) a[i] = 0;
	}
	return 0;
}
