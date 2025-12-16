#include <bits/stdc++.h>
#define ll long long
#define lll unsigned long long
#define vc vector
#define INF 2147483647
#define pi pair<int, int>
#define mkp make_pair
#define St string
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

const int N = 8011;

int T, n, m;
int d[N], cd[N];
vc<int> a[N];
namespace solve1
{
	int ans;
	int c[N], dp[N], mx[N];
	bitset<11> vis[11];
	void dfs(int step, int la)
	{
		if(a[step].size() == 1 && la)
		{
			vis[step][c[step]] = 1;
			if(!c[step]) mx[step] = 1;
			else mx[step] = 0;
			dp[step] = mx[step];
			return ;
		}
		for (auto i : a[step])
		{
			if(i == la) continue;
			dfs(i, step);
			dp[step] += dp[i];
			vis[step] |= vis[i];
			mx[step] = max(mx[step], mx[i]); 
		}
		vis[step][c[step]] = 1;
		while (vis[step][mx[step]])
		{
			mx[step]++;
		}
		dp[step] += mx[step];
	}
	void meiju(int step)
	{
		if(step > n)
		{
			for (int i = 1; i <= n; i++)
			{
				mx[i] = dp[i] = 0;
				vis[i].reset();
			}
			dfs(1, 0);
			ans = max(ans, dp[1]);
			return ;
		}
		for (int i = 0; i < n; i++)
		{
			c[step] = i;
			meiju(step + 1);
		}
	}
	void Man()
	{
		ans = 0;
		meiju(1);
		cout << ans << endl;
	}
}
namespace solve2
{
	int tot, ans;
	int fa[N], siz[N], son[N];
	void get_son(int step, int la)
	{
		fa[step] = la;
		siz[step] = 1;
		int mx = -1;
		for (auto i : a[step])
		{
			if(i == la) continue;
			get_son(i, step);
			siz[step] += siz[i];
			if(siz[i] > mx)
			{
				mx = siz[i];
				son[step] = i;
			}
		}
	}
	void dfs(int step)
	{
		while (step)
		{
			ans += siz[step];
			step = son[step];
		}
	}
	void Man()
	{
		for (int i = 1; i <= n; i++)
		{
			siz[i] = son[i] = fa[i] = 0;
		}
		tot = ans = 0;
		get_son(1, 0);
		dfs(1);
		cout << ans << endl;
	}
}


void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		a[i].clear();
		d[i] = cd[i] = 0;
	}
	for (int i = 2; i <= n; i++)
	{
		int x;
		cin >> x;
		a[x].push_back(i);
		a[i].push_back(x);
		d[x]++;
		d[i]++;
	}
	for (int i = 1; i <= n; i++)
	{
		cd[d[i]]++;
	}
	if(cd[1] == 2 && cd[2] == n - 2) cout << n * (n + 1) / 2 << endl;
	else if(n <= 7) solve1::Man();
	else solve2::Man();
}

int main()
{
	srand(time(0));
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while (T--)
	{
		solve();
	}
	return 0;
}
