#include<bits/stdc++.h>
using namespace std;
#define int long long
int n, m, ans = 0, a[1001], w[1001], f[1001];
struct node
{
	int x, y, z;
}b[1001];
int DP()
{
	for(int i = 1; i <= m; i++)
	{
		f[i] = 0;
	}
	for(int i = 1; i <= n; i++)
	{
		for(int j = m; j; j--)
		{
			f[j] = max(f[j], f[j - 1]);
			if(j - w[i] >= 0)
			f[j] = max(f[j], f[j - w[i]] + a[i]);
		}
	}
	return f[m];
}
bool cmp(node x, node y)
{
	if(x.x == y.x)
	{
		return x.y > y.y;
	}
	return x.x > y.x;
}
int maxl()
{
	for(int i = 1; i <= n; i++)
	{
		b[i].x = b[i].y = a[i];
		if(w[i] == 1)
		{
			b[i].x += a[i];
		}
		b[i].z = w[i];
	}
	sort(b + 1, b + 1 + n, cmp);
	int W = m, ans = 0;
	for(int i = 1; i <= n; i++)
	{
		if(W == 0)
		{
			break;
		}
		if(W >= b[i].z)
		{
			W -= b[i].z;
			ans += b[i].y;
		}
	}
	//cout << "\n";
	return ans;
}
void dfs(int x)
{
	if(x > n)
	{
		if(DP() == maxl())
		{
			ans++;
		}
		//cout << maxl() << " " << DP() << "\n";
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}
void solve()
{
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	dfs(1);
	cout << ans << "\n";
	ans = 0;
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while(T--)
	{
		solve();
	}
}
