#include<bits/stdc++.h>
using namespace std;
int ans = 0;
int c, t;
int n, m;
struct node
{
	int a, w;
	double x;
}f[5004];
int maxn = 0;
bool cmp(node q, node p)
{
	if(q.x != p.x)
	{
		return q.x > p.x;
	}
	else
	{
		return q.a > p.a;
	}
}
void dfs(int dep)
{
	if(dep == n + 1)
	{
		int tmp = m;
		int cnt = 0;
		for(int i = 1; i <= n; i++)
		{
			f[i].x = 1.0 * f[i].a / f[i].w;
		}
		sort(f + 1, f + n + 1, cmp);
		for(int i = 1; i <= n; i++)
		{
			if(tmp >= f[i].w)
			{
				tmp -= f[i].w;
				cnt += f[i].a;
			}
		}	
		if(cnt >= maxn)
			ans++;
	}	
	else
	{
		f[dep].w = 1;
		dfs(dep + 1);
		f[dep].w = 2;
		dfs(dep + 1);
	}
}
void work()
{
	maxn = 0;
	ans = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> f[i].a;
		maxn = max(maxn, f[i].a);
	}
	dfs(1);
	cout << ans << endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		work();
	}	
	return 0;
}
