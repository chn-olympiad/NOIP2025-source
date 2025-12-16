#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
const LL N = 5010, M = 2e4 + 10, mod = 998244353, MX = 2e4;

//LL a[N];
//LL fac[M], inv[M];
//
//bool cmp(LL p, LL q) {return p > q;}
//
LL qmi(LL a, LL b)
{
	LL res = 1;
	while (b)
	{
		if (b & 1) res = res * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return res;
}
//
//void init(LL n)
//{
//	fac[0] = 1; for (LL i = 1; i <= n; i ++ ) fac[i] = fac[i - 1] * i % mod;
//	inv[n] = qmi(fac[n], mod - 2); for (LL i = n - 1; ~i; i -- ) inv[i] = inv[i + 1] * (i + 1) % mod;
//}
//
//LL C(LL a, LL b)
//{
//	if (a < b || b < 0) return 0;
//	return fac[a] * inv[b] % mod * inv[a - b] % mod;
//}
//
//void solve()
//{
//	LL n, m; scanf("%lld%lld", &n, &m);
//	for (LL i = 1; i <= n; i ++ ) scanf("%lld", &a[i]);
//	sort(a + 1, a + 1 + n, cmp);
//	LL sum = 0;
//	for (LL i = 1; i <= n; i ++ )
//		for (LL j = 1; j < i; j ++ )
//		{
//			if (a[j] >= a[i] * 2 || a[j] <= a[i]) continue;
//			for (LL t = 0; t < j; t ++ ) sum = (sum + C(j - 1, t) * C(i - j - 1, m - 2 * j + t) % mod) % mod;
////			cout << i << ' ' << j << ' ' << sum << endl;
////			if (j == 1 && i == 2) cout << sum << endl;
//		}
//	for (LL i = 1; i <= n; i ++ )
//	{
//		LL t = 0;
//		for (LL j = 1; j < i; j ++ )
//		{
//			if (a[j] >= a[i] * 2) t = j;
//			else break;
//		}
//		LL s = 0;
//		for (LL x = 0; x <= t; x ++ ) s = (s + C(t, x) * C(i - t - 2, m - 2 - 2 * t + x) % mod) % mod;
//		LL l = 1, r = i - 1;
//		while (r && a[r] >= a[i] * 2) r -- ;
//		for (LL j = n; j > i; j -- )
//		{
//			while (l <= r && a[l] <= a[i] + a[j]) l ++ ;
////			if (i == 2 && j == 3) cout << l << ' ' << r << ' ' << t << endl;
//			if (l > r) break;
//			sum = (sum + (r - l + 1) * s % mod) % mod;
////			cout << i << ' ' << j << ' ' << l << ' ' << r << ' ' << s << ' ' << t << endl;
//		}
//	}
//	printf("%lld\n", (qmi(2, n) - sum + mod) % mod);
//}

LL n, m;
LL a[N];
LL w[N], id[N];
bool st[N];

bool cmp(LL p, LL q)
{
	if (a[p] * w[q] != a[q] * w[p]) return a[p] * w[q] > a[q] * w[p];
	if (a[p] != a[q]) return a[p] > a[q];
	return p < q; 
}

void sub()
{
	LL res = qmi(2, n);
	for (LL i = 1; i <= n; i ++ )
	{
		bool flag = true, op = false;
		for (LL j = 1; j <= n; j ++ )
		{
			if (i == j) continue;
			flag &= (a[i] * 2 > a[j]), op |= (a[j] > a[i]);
		}
		if (flag && op) res = (res - 1 + mod) % mod;
	}
	for (LL i = 1; i <= n; i ++ )
	{
		if (a[1] >= a[i] * 2) continue;
		for (LL j = i + 1; j <= n; j ++ )
		{
			LL k = 1;
			if (k == i) k ++ ;
			if (k == j) k ++ ;
			if (a[k] > a[i] + a[j]) res = (res - qmi(2, n - j) + mod) % mod;
		}
	}
	printf("%lld\n", res);
}

void subb()
{
	LL res = qmi(2, n);
	for (LL t = 1; t <= n; t ++ )
	{
		for (LL i = 1; i <= n; i ++ ) w[i] = 2, id[i] = i, st[i] = false/*, cout << w[i]*/; w[t] = 1;
//		cout << endl;
//		sort(id + 1, id + 1 + n, cmp);
		LL now = m, c = 0, sum = 0; bool flag = false;
//		for (LL i = 1; i <= n; i ++ )
//		{
//			if (now >= w[id[i]]) now -= w[id[i]], c += w[id[i]], sum += a[id[i]], st[id[i]] = true;
//		}
		for (LL i = 1; i <= n; i ++ )
		{
			if (i == t) continue;
			if (a[i] >= a[t] * 2)
			{
				if (now >= 2) now -= 2, c += 2, st[i] = true;
			}
			else
			{
				if (!flag)
				{
					if (now >= 1) now -- , c ++ , st[t] = true;
					flag = true;
				}
				if (now >= 2) now -= 2, c += 2, st[i] = true;
			}
		}
		if (c == m - 1)
		{
			int id1 = 0, id2 = 0, id3 = 0;
			for (LL i = 1; i <= n; i ++ )
			{
				if (!st[i])
				{
					if (w[i] == 2 && !id3) id3 = i;
				}
				else 
				{
					if (w[i] == 1)
					{
						if (!id1) id1 = i;
						else id2 = id1, id1 = i;
					}
				}
			}
			if (id1 && id3 && a[id1] < a[id3]) res -- ;
		}
	}
	printf("%lld\n", res);
}

void solve()
{
	scanf("%lld%lld", &n, &m);
	for (LL i = 1; i <= n; i ++ ) scanf("%lld", &a[i]);
	sort(a + 1, a + 1 + n);
	reverse(a + 1, a + 1 + n);
	if (m == 2) {sub(); return;}
	if (m == n * 2 - 1) {printf("%lld\n", qmi(2, n)); return;}
	if (m == n * 2 - 2) {subb(); return;}
	LL res = (1 << n);
	for (LL s = 0; s < (1 << n); s ++ )
	{
		for (LL i = 1; i <= n; i ++ ) w[i] = (((s >> (i - 1)) & 1) ? 1 : 2), id[i] = i, st[i] = false/*, cout << w[i]*/;
//		cout << endl;
		sort(id + 1, id + 1 + n, cmp);
		LL now = m, c = 0, sum = 0;
		for (LL i = 1; i <= n; i ++ )
		{
			if (now >= w[id[i]]) now -= w[id[i]], c += w[id[i]], sum += a[id[i]], st[id[i]] = true;
		}
		if (c == m)
		{
			int id1 = 0, id2 = 0, id3 = 0;
			for (LL i = 1; i <= n; i ++ )
			{
				if (!st[id[i]])
				{
					if (w[id[i]] == 2 && !id3) id3 = i;
				}
				else 
				{
					if (w[id[i]] == 1)
					{
						if (!id1) id1 = i;
						else id2 = id1, id1 = i;
					}
				}
			}
//			cout << id1 << ' ' << id2 << ' ' << id3 << endl;
			if (id1 && id2 && id3 && a[id[id1]] + a[id[id2]] < a[id[id3]]) res -- ;
		}
		else if (c == m - 1)
		{
			int id1 = 0, id2 = 0, id3 = 0;
			for (LL i = 1; i <= n; i ++ )
			{
				if (!st[id[i]])
				{
					if (w[id[i]] == 2 && !id3) id3 = i;
				}
				else 
				{
					if (w[id[i]] == 1)
					{
						if (!id1) id1 = i;
						else id2 = id1, id1 = i;
					}
				}
			}
			if (id1 && id3 && a[id[id1]] < a[id[id3]]) res -- ;
		}
	}
	printf("%lld\n", res);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	init(MX);
	LL c, T; scanf("%lld%lld", &c, &T);
	while (T -- ) solve();
	return 0;
}

/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671
*/
