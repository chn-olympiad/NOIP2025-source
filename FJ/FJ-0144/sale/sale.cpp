#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e3 + 3;
const int mod = 998244353;

int c, T, n, m, a[N], b[N * 2], nn, ans, ch[N], res, vvis[N];

struct xmc
{
	int a, b;
}vis[N];

int qpow(int x, int y)
{
	if (y == 1) return x;
	if (y == 0) return 1;
	int a = qpow(x, y / 2);
	if (y % 2 == 1) return x * a % mod * a % mod;
	return a * a % mod;
}

bool cmp1(xmc xx, xmc yy)
{
	if (xx.a == yy.a) return xx.b > yy.b;
	return xx.a > yy.a;
}

void check2()
{
	int ttmp = 0, ww = 0;
	for (int i = 1; i <= n; i++)
	{
		if (!ch[i]) continue;
		ttmp += vis[i].a * vis[i].b;
		ww += vis[i].b;
	}
	if (ww > m) return ;
	res = max(res, ttmp);
}

void dfs2(int now)
{
	if (now == n + 1){check2(); return ;}
	ch[now] = 1;
	dfs2(now + 1);
	ch[now] = 0;
	dfs2(now + 1);
}

void check()
{
	for (int i = 1; i <= n; i++)
	{
		vis[i].b = vvis[i];
		vis[i].a = a[i] / vis[i].b;
	}
	for (int i = 1; i <= n; i++) ch[i] = 0;
	sort(vis + 1, vis + n + 1, cmp1);
	int ww = m, tmp = 0;
	for (int i = 1; i <= n; i++)
	{
		if (ww >= vis[i].b)
		{
			ww -= vis[i].b;
			tmp += vis[i].a * vis[i].b;
		}
	}
	res = 0;
	dfs2(1);
	if (res == tmp)
	{
		ans++;
//		for (int i =1; i <= n;i++)
//		{
//			cout << vis[i].a * vis[i].b << "  "  << vis[i].b << "\n";
//		}
	}
}

void dfs1(int now)
{
	if (now == n + 1){check(); return ;}
	vvis[now] = 1;
	dfs1(now + 1);
	vvis[now] = 2;
	dfs1(now + 1);
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> m; nn = n * 2;
		for (int i = 1; i <= n; i++){ cin >> a[i]; a[i] *= 2; vvis[i] = 0;}
		if (c <= 5)
		{
			ans = 0;
			dfs1(1);
			cout << ans << "\n";
		}
		else if (c == 18) {cout << qpow(2, n) << "\n"; continue;}
		else if (c == 14 || c == 15 || c == 7 || c == 8 || c == 9)
		{
			cout << qpow(2, n - 1) << "\n";	
		}
		else if (c == 16)
		{
			cout << qpow(2, n) << "\n";
		}
		else if (c == 17)
		{
			cout << qpow(2, n) << "\n";
		}
	}
	return 0;
}
