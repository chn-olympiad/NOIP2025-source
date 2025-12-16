#include <bits/stdc++.h>
using namespace std;

int c, t, n, m, a[100010], w[100010];

pair<double, pair<int, int> > b[100010];

inline int solve1()
{
	for (int i = 1; i <= n; i++)
		b[i] = make_pair(a[i] * 1. / w[i], make_pair(w[i], -i));
	sort(b + 1, b + n + 1);
	
	int res = 0, rest = m;
	for (int i = n; i; i--)
	{
		if (rest < b[i].second.first) continue;
		rest -= b[i].second.first;
		res += a[-b[i].second.second];
	}
	return res;
}

inline int solve2(int i, int rest, int x)
{
	if (i > n) return x;
	int res = 0;
	if (rest >= w[i]) res = max(res, solve2(i + 1, rest - w[i], x + a[i]));
	res = max(res, solve2(i + 1, rest, x));
	return res;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + n + 1);
		
		int ans = 0;
		for (int i = 0; i < (1 << n); i++)
		{
			for (int j = 1; j <= n; j++) if (i & (1 << (j - 1))) w[j] = 2; else w[j] = 1;
			if (solve1() == solve2(1, m, 0)) ans++;
		}
		cout << ans << "\n";
	}
	
	return 0;
}
/*
0 2
3 2
1 3 5
5 5
483903342 335678433 241951671 241951671 251607302
*/

/* I tried to write the jury, but nothing works. AFO-ed.

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN = 5010;

const ll MOD = 998244353;

inline ll read()
{
	ll res = 0; char ch = getchar();
	while (isspace(ch)) ch = getchar();
	while (!isspace(ch)) res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return res;
}

int c, t, n, m; ll a[MAXN], fac[MAXN], ifac[MAXN], pow2[MAXN];

inline ll pow_(ll a, ll b, ll p = MOD)
{
	ll res = 1;
	for (; b; b >>= 1, a = a * a % p) if (b & 1) res = res * a % p;
	return res;
}
inline ll inv_(ll x) {return pow_(x, MOD - 2, MOD);}

inline ll C(ll n, ll m)
	{return (n < 0 || m < 0 || n < m) ? 0ll : fac[n] * ifac[m] % MOD * ifac[n - m] % MOD;}

int main()
{
//	freopen("sale2.in", "r", stdin);
//	freopen("sale.out", "w", stdout);
	
	pow2[0] = 1;
	for (int i = 1; i < MAXN; i++) pow2[i] = pow2[i - 1] * 2 % MOD;
	
	fac[0] = ifac[0] = 1;
	for (int i = 1; i < MAXN; i++) fac[i] = fac[i - 1] * i % MOD;
	ifac[MAXN - 1] = inv_(fac[MAXN - 1]);
	for (int i = MAXN - 2; i; i--) ifac[i] = ifac[i + 1] * (i + 1) % MOD;
	
	c = read(), t = read();
	while (t--)
	{
		n = read(), m = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		sort(a + 1, a + n + 1), a[n + 1] = -114514;
		
		ll res = 0; int it1 = 0, it2 = 0, it3 = 0;
		for (int i = 1; i <= n; )
		{
			while (it1 < n && a[it1 + 1] <= a[i] / 2) it1++;
			while (it2 < n && a[it2 + 1] < a[i]) it2++;
			it3 = i; while (a[i] == a[it3]) it3++;
			
			int x = it1, y = it2 - it1, z = it3 - i, t = n - it3 + 1;
			ll p = 0, q = 0;
			for (int j = 1; j <= z; j++)
			{
				int it4 = 0, it5 = 0;
				for (int k = it1 + 1; k <= it2; k++)
//				for (int k = it2; k > it1; k--)
				{
					p = 0;
					for (int l = 0; l <= it2 - k; l++)
						p = (p + C(t + l, (m - 2) - (t + l))) % MOD;
					// t = 1, l = 1 or 2
					// if l = 1 then C(1, 3 - 1)
//					while (it4 < n && a[it4 + 1] <= a[i] - a[k] - 1) it4++;
//					q = (pow2[it4] + MOD) % MOD;
					while (it4 < n && a[it4 + 1] < a[k]) it4++;
					while (it5 < n && a[it5 + 1] <= a[k]) it5++;
					q = (pow2[it4]) % MOD;
//					q = pow2[k - 1];
					res = (res + p * q) % MOD;
					
					cout << i << "," << j << "," << k << " " << p << "," << q << "-pq\n";
				}
			}
			
//			cout << i << ": " << p << "," << q << "-pq\n";
			
			i = it3;
		}
		printf("%lld\n", (pow2[n] + MOD - res) % MOD);
	}
	
	return 0;
}
*/
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

ans = 23



0 1
5 5
242 242 252 336 484

1 2 2 1 2
1 2 2 2 1
1 1 2 1 1

2 1 2 1 2
2 1 2 2 1

1 1 1 2 1
1 1 2 2 2
1 2 1 2 2



242 121*2 126*2 158*2 484
solve1: 158*2 242 484
jury: 126*2 158*2 484



0 1
5 5
24 24 25 34 48



0 1
3 2
1 3 5

1.0 3.0 5.0
1.0 3.0 2.5+2.5

0.5+0.5 3.0 2.5+2.5



3 > 5/2 && 1 + 3 < 5
b > c/2 && a + b < c

3 > 5/2 && 3 < 5
b > c/2 && b < c


[1, floor(c/2)] - x
(floor(c/2), c) - y
[c, c] - z
(c, +INF) - t

[1, c - b - 1] - r
let q = y + sum_{2^r - 1}
for j in [1, z]:
	let n1 = ((m - 2) - (j - 1) * 2)
	let p = C(t, n1 - t)

*/
