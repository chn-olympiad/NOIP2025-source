#include<bits/stdc++.h>
using namespace std;

const int MAXN = 5007;

int n, m, T, fw;

#define int long long

const int mod = 998244353;

int a[MAXN], ans;

int f[MAXN][MAXN];

int w[MAXN];

struct Node {
	double x;
	int v, id, w;
} p[MAXN];

bool cmp(Node a, Node b)
{
	return a.x == b.x ? (a.v == b.v ? a.id < b.id : a.v > b.v) : a.x > b.x;
}

int bin_pow(int a, int b)
{
	int res = 1;
	while(b)
	{
		if(b & 1)
			res = res * a % mod;
		b >>= 1;
		a = a * a % mod;
	}
	return res;
}

void dfs(int x)
{
	if(x > n)
	{
//		for(int i = 1; i<= n; i++)
//			cout << w[i] << " ";
//		cout << "\n";
		for(int i = 1; i <= n; i++)
		{
			for(int j = 0; j <= m; j++)
				f[i][j] = 0;
		}
		for(int i = 1; i <= n; i++)
		{
			for(int j = m; j >= 0; j--)
				f[i][j] = max(f[i - 1][j], f[i][j]);
			for(int j = m; j >= w[i]; j--)
				f[i][j] = max(f[i - 1][j], f[i - 1][j - w[i]] + a[i]);
		}
//		for(int i = 1; i <= n; i++)
//		{
//			for(int j = 0; j <= m; j++)
//				cout << f[i][j] << " ";
//			cout << "\n";
//		}
//		cout << f[n][m] << "\n\n";
		for(int i = 1; i <= n; i++)
			p[i].id = i, p[i].x = (double) ((double) a[i] / w[i]), p[i].v = a[i], p[i].w = w[i];
//		for(int i = 1; i<= n; i++)
//			cout << p[i].v << " " << p[i].w << " " << p[i].id << " " << p[i].x << "\n";
		sort(p + 1, p + n + 1, cmp);
//		for(int i = 1; i<= n; i++)
//			cout << p[i].v << " " << p[i].w << " " << p[i].id << " " << p[i].x << "\n";
		int nw = m, res = 0;
		for(int i = 1; i <= n; i++)
		{
			if(nw >= p[i].w)
				res += p[i].v, nw -= p[i].w;
			else
				continue;
		}
//		cout << res << " " << f[n][m] << "\n";
//		cout << "\n\n\n";
		if(res < f[n][m])
			return ;
		else
			ans = (ans + 1) % mod;
		return ;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
	return ;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%d%d", &fw, &T);
	
	while(T--)
	{
		ans = 0;
		scanf("%d%d", &n, &m);
		bool flg = false;
		for(int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		for(int i = 1; i < n; i++)
		{
			if(a[i] != a[i + 1])
			{
				flg = true;
				break;
			}
		}
		if(!flg)
		{
			printf("%lld\n", bin_pow(2, n));
			continue;
		}
		dfs(1);
		printf("%lld\n", ans);
	}
	
	return 0;
}
