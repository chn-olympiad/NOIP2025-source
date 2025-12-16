#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 10001;
int n, m, cnt = 0, ans = 0, b[N], fa[N], a[N], dep[N], son[N], DP[N];
vector<int> v[N];
void DFS(int x)
{
	b[++cnt] = a[x];
	for(auto i : v[x])
	{
		DFS(i);
	}
}
int zishu(int x)
{
	cnt = 0;
	DFS(x);
	sort(b + 1, b + 1 + cnt);
	int ans = b[cnt] + 1;
	b[0] = -1;
	for(int i = 1; i <= cnt; i++)
	{
		if(b[i] == b[i - 1])
		{
			continue;
		}
		if(b[i] != b[i - 1] + 1)
		{
			ans = b[i - 1] + 1;
			break;
		}
	}
	return ans;
}
void solve()
{
	int sum = 0;
	for(int i = 1; i <= n; i++)
	{
		sum += zishu(i);
	}
	ans = max(ans, sum);
}
void dfs(int x)
{
	if(x > n)
	{
		solve();
		return;
	}
	for(int i = 0; i <= n - 1; i++)
	{
		a[x] = i;
		dfs(x + 1);
	}
}
void SOLVE()
{
	memset(son, 0, sizeof(son));
	ans = 0;
	vector<int> dpf[3];
	dep[1] = 0;
	v[1].clear();
	for(int i = 2; i <= n; i++)
	{
		cin >> fa[i];
		son[fa[i]]++;
		dep[i] = dep[fa[i]] + 1;
		if(fa[i] == 1)
		{
			v[1].push_back(i);
		}
	}
	
	for(int i = 1; i <= n; i++)
	{
		dpf[dep[i]].push_back(i);
	}
	for(auto i : dpf[1])
	{
		if(son[i])
		{
			ans++;
		}
		ans += son[i] + 1;
		//cout << son[i] << "\n";
	}
	int maxn = 0;
	for(auto i : v[1])
	{
		maxn = max(maxn, son[i] + 1);
	}
	//cout << ans << " " << maxn << " ";
	cout << ans + maxn + 1 << "\n";
}
signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		if(m == 2)
		{
			SOLVE();
			continue;
		}
		ans = 0;
		for(int i = 1; i <= n; i++)
		{
			v[i].clear();
		}
		for(int i = 2; i <= n; i++)
		{
			cin >> fa[i];
			v[fa[i]].push_back(i);
		}
		dfs(1);
		cout << ans << "\n";
	}
}
