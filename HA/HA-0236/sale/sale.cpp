#include <bits/stdc++.h>
using namespace std;

/*
不合法情况只可能是：
先按性价比降序排序。 
买的过程中，< i的全买了，然后发现在某个位置先买了一个 w[i]=1，到一个 w[i+1]=2 时发现价值剩余 1 买不起，下一个 w[j]=1 又太便宜
即：a[i]+a[j]<a[i+1]

要求 < i 的部分 w 之和为 m-1
*/

#define int long long
const int N = 5005, mod = 998244353;

int _c, t, n, m, a[N], b[N], c[N], pw[N], fac[N], ifac[N], tp[N], p[N], cnt;

inline int ksm(int x, int y)
{
	int res = 1;
	while(y)
	{
		if(y & 1) res = res * x % mod;
		y >>= 1, x = x * x % mod;
	}
	return res;
}

int C(int n, int m)
{
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

bool cmp(int x, int y)
{
	if(a[x] * tp[y] == a[y] * tp[x]) return a[x] > a[y];
	return a[x] * tp[y] > a[y] * tp[x];
}

void dfs(int x)
{
	if(x == n + 1)
	{
		for(int i = 1; i <= n; i++) p[i] = i;
		sort(p + 1, p + n + 1, cmp);
		bool flag = 0;
		int s = 0, ls = 0;
		for(int i = 1; i <= n; i++)
		{
			s += tp[p[i]];
			if(tp[p[i]] == 1) ls = i;
			if(s == m - 1)
			{
				if(i != n && ls && tp[p[i + 1]] == 2)
				{
					flag = (a[p[ls]] < a[p[i + 1]]);
					for(int j = i + 2; j <= n; j++)
						if(tp[p[j]] == 1) {flag = (a[p[ls]] + a[p[j]] < a[p[i + 1]]); break;}
				}
				break;
			}
		}
		if(flag) cnt++;
		return;
	}
	tp[x] = 1, dfs(x + 1);
	tp[x] = 2, dfs(x + 1);
}

multiset<pair<int, int> > mt;

void solve()
{
	cin >> n >> m;
	bool falg_b = 1;
	for(int i = 1; i <= n; i++)
		cin >> a[i], b[i] = a[i], falg_b &= (a[i] >= 5e8);
	cnt = 0;
	int tot = 1;
	for(int i = 1; i <= n; i++) tot *= 2, tot %= mod;
	if(n <= 10)
	{
		dfs(1);
		cout << (1 << n) - cnt << '\n';
		cnt = 0;
		return;
	}
	/*
	if(m == 2)
	{
		// 性价比最高的东西，性价比是 1
		int mx = 0; mt.clear();
		for(int i = 1; i <= n; i++) mx = max(mx, a[i]), mt.insert({a[i], i});
		
		for(int j = 1; j <= n; j++)
		{
			mt.erase(mt.find({a[j], j}));
			int cc = 0;
			for(int i = 1; i <= n; i++)
				if(i != j) cc += (a[i] < a[j] || (a[i] == a[j] && i > j));
			for(int i = 1; i <= n; i++)
			{
				if(i == j || a[i] < a[j] || (a[i] == a[j] && i > j)) continue;
				mt.erase(mt.find({a[i], i}));
				cc -= (a[i] < a[j] || (a[i] == a[j] && i > j));
				auto gt = *--mt.end();
				if(gt.first < a[i] * 2 || gt.first == a[i] * 2 && gt.second > i)
				{
					if(a[i] + a[j] < gt.first)
						cnt += pw[cc];
				}
				mt.insert({a[i], i});
				cc += (a[i] < a[j] || (a[i] == a[j] && i > j));
			}
			mt.insert({a[j], j});
		}
		cout << (tot - cnt + mod) % mod << '\n';
	}*/
	return;
}

signed main()
{
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("sale.in","r", stdin);
	freopen("sale.out","w", stdout);
	int mhh = 1e3;
	fac[0] = 1, pw[0] = 1;
	for(int i = 1; i <= 5e3; i++) pw[i] = pw[i - 1] * 2 % mod;
	for(int i = 1; i <= mhh; i++) fac[i] = fac[i - 1] * i % mod;
	ifac[mhh] = ksm(fac[mhh], mod - 2);
	for(int i = mhh; i >= 1; i--) ifac[i - 1] = ifac[i] * i % mod;
	cin >> _c >> t;
	while(t--) solve();
	return 0;
}

/*

483903342 335678433 241951671 241951671 251607302
1         2 		2		  1			2

483903342 241951671 335678433/2 251607302/2 241951671/2

1 1 1 1 2 1313140748,1303485117
1 2 1 1 1 1313140748,1219413986
1 2 1 2 2 1071189077,1061533446
1 2 2 1 2 1071189077,1061533446
2 1 1 2 2 1071189077,1061533446
2 1 2 1 2 1071189077,1061533446
2 2 1 1 2 1061533446,967806684
2 2 1 2 1 1071189077,977462315
2 2 2 1 1 1071189077,977462315

1 1 1 1 2
1 2 1 1 1
2 1 1 2 2
2 1 2 1 2
2 2 1 1 2
2 2 1 2 1
2 2 2 1 1
*/

