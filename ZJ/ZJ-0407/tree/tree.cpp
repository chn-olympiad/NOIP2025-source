#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 8005;

int n, dmax, cnt = 0;
int dep[N], head[N];

struct node
{
	int to, nex;
}edge[N];

void add(int u, int v)
{
	edge[++cnt] = {v, head[u]};
	head[u] = cnt;
}

void dfs(int u, int fa)
{
	if(u > 1) dep[u] = dep[fa] + 1;
	for(int i = head[u]; ~i; i = edge[i].nex)
	{
		int son = edge[i].to;
		dfs(son, u);
	}
}

void solve()
{
	memset(head, -1, sizeof(head));
	memset(dep, 0, sizeof(dep));
	cin >> n >> dmax;
	cnt = 0;
	for(int i = 1; i < n; i++)
	{
		int u;
		cin >> u;
		add(u, i + 1);
	}
	dep[1] = 0;
	dfs(1, -1);
	int ans = 0;
	for(int i = 1; i <= n; i++)
		ans += (dmax - dep[i]);
	cout << ans << "\n";
}

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> T;
	while(T--) solve();
	return 0;
}
