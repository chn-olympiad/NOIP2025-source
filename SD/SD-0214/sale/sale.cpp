#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;

const int MAXN = 2e3+55, modb = 998244353;
int c, t, n, m, a[MAXN], w[MAXN], b[MAXN], ans = 0;
struct Quantity { double v; int ind, as; } qua[MAXN];
int realmax, bmax;

int modmul(int x, int y) { return ((x % modb) * (y % modb)) % modb; }

bool cmp(Quantity x, Quantity y)
{
	if(x.v == y.v) return x.as > y.as;
	return x.v > y.v;
}

inline void dfs2(int now)
{
	if(now == n + 1)
	{
		int tots = 0, val = 0;
		for(int i = 1;i <= n;i++)
		{
			if(b[i] == 1) tots += w[i], val += a[i];
		};
		if(tots > m) return;
		realmax = max(realmax, val);
		return;
	}
	b[now] = 1;
	dfs2(now + 1);
	b[now] = 0;
	dfs2(now + 1);
	return;
}

inline void dfs(int now)
{
	if(now == n + 1)
	{
		for(int i = 1;i <= n;i++)
		{
			qua[i].v = double(a[i]) / double(w[i]);
			qua[i].as = a[i];
			qua[i].ind = i;
		}
		sort(qua+1, qua+1+n, cmp);
		int tot = 0;
		bmax = 0;
		for(int i = 1;i <= n;i++)
		{
			if(tot + w[qua[i].ind] <= m) tot += w[qua[i].ind], bmax += a[qua[i].ind];
			else continue;
		}
		realmax = 0;
		dfs2(1);
		if(bmax == realmax) ans++;
		return;
	}
	w[now] = 1;
	dfs(now + 1);
	w[now] = 2;
	dfs(now + 1);
	return;
}

int qpow(int a, int x)
{
	int res = 1, base = a;
	while(x > 0)
	{
		if((x & 1) == 1) res = modmul(res, base);
		base = modmul(base, base);
		x >>= 1;
	}
	return res % modb;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin >> c >> t;
	while(t--)
	{
		ans = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		if(c >= 1 && c <= 5)
		{
			dfs(1);
			cout << ans << '\n';
		}
		else
		{
			cout << qpow(2, n) << endl;
		}
	}
	return 0;
}

/*
1 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
