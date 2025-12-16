//T3 ?pts 
#include <bits/stdc++.h>
using namespace std;
const int maxN = 25;
struct edge{ int to, nxt; } e[maxN];
int t, n, m, tmp, cnt, ans, p[maxN], head[maxN];
vector<int> s[maxN];
bool flag[maxN][maxN];
void addedge(int u, int v)
{
	e[cnt].to = v;
	e[cnt].nxt = head[u];
	head[u] = cnt++;
}
void getans(int x)
{
	for (int i = head[x]; i != -1; i = e[i].nxt)
	{
		int v = e[i].to;
		getans(v);
		for (auto j : s[v])
		{
			if (!flag[x][j]) { s[x].push_back(j); flag[x][j] = 1; }
		}
	}
	if (!flag[x][p[x]]) { s[x].push_back(p[x]); }
	sort(s[x].begin(), s[x].end());
	int mex = -1;
	for (auto i : s[x])
	{
		if (i != mex + 1) { break; }
		mex = i;
	}
	tmp += mex + 1;
}
void dfs(int x)
{
	if (x > n)
	{
		tmp = 0;
		memset(flag, 0, sizeof(flag));
		for (int i = 1; i <= n; i++) { s[i].clear(); }
		getans(1);
		ans = max(ans, tmp);
		return;
	}
	for (int i = 0; i <= n; i++)
	{
		p[x] = i;
		dfs(x + 1);
	}
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> t;
	while (t--)
	{
		ans = 0; cnt = 0;
		memset(head, -1, sizeof(head));
		cin >> n >> m;
		for (int i = 1; i <= n - 1; i++)
		{
			int x = 0;
			cin >> x;
			addedge(x, i + 1);
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
