#include<bits/stdc++.h>
# define int long long
# define rep(i, j, k) for (int i = j; i <= k; ++i)
# define N 8005
# define M 805
using namespace std;

int T, n, m, p[N], d[N], dp[N][M], cp[N][M], nt[N][M], bit[M][N], t1[N], t2[N], id[N], timer;
void add(int bit[], int x, int num){for (; x <= n; x += (x & (-x))) bit[x] += num;}
int query(int bit[], int x){int ans = 0; for (; x; x &= (x - 1)) ans += bit[x]; return ans;}
vector < int > to[N];
void dfs(int u)
{
	t1[u] = ++timer, id[timer] = u;
	for (auto v : to[u])
	{
		dfs(v);
		rep(i, 1, d[u]) cp[u][i] = max(cp[u][i], cp[v][i + 1] - dp[v][i]), nt[u][i] += dp[v][i];
	}
	rep(i, 1, d[u]) cp[u][i] += i + nt[u][i], dp[u][i] = nt[u][i] + i;
	for (auto v : to[u]) rep(i, 1, d[u]) add(bit[i], t2[v] + 1, -nt[u][i] + dp[v][i]), add(bit[i], t1[v], nt[u][i] - dp[v][i]);
	t2[u] = timer;
	dp[u][1] = cp[u][1];
	rep(i, t1[u] + 1, t2[u])
	{
		int w = id[i], dis = d[w] - d[u] + 1; if (dis > d[u]) continue;
		dp[u][dis] = max(dp[u][dis], query(bit[dis], t1[w]) + cp[w][dis] + dis * (dis - 1) / 2);
	}
//	cout << u << endl;
//	rep(i, 1, 3) cout << dp[u][i] << ' '; rep(i, 1, 3) cout << cp[u][i] << ' '; rep(i, 1, 3) cout << nt[u][i] << ' '; cout << endl;
}
signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> T; //T = 1;
	while (T--)
	{
		memset(dp, 0, sizeof(dp)), memset(cp, 0, sizeof(cp)), memset(nt, 0, sizeof(nt)), memset(bit, 0, sizeof(bit)); timer = 0;
		rep(i, 1, n) to[i].clear();
		cin >> n >> m; d[1] = 1;
		rep(i, 2, n) cin >> p[i], d[i] = d[p[i]] + 1, to[p[i]].push_back(i);
		dfs(1);
		cout << dp[1][1] << '\n';
	}
	return 0;
}