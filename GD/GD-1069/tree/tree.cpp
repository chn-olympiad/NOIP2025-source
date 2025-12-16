#include <bits/stdc++.h>
#define int long long
#define rep1(i,a,b) for (int i = a;i <= b;i++)
using namespace std;
const int N = 10;
int n,m,ans,tans;
int fa[N],val[N];
bitset<N> vis[N];
vector<int> ch[N];
void dfs2(int u)
{
	vis[u][val[u]] = 1;
	for (auto v : ch[u])
	{
		dfs2(v);
		vis[u] |= vis[v];
	}
	rep1(i,0,n)
		if (vis[u][i] == 0)
		{
			tans += i;
			break;
		}
}
void dfs(int now)
{
	//cout << "now=" << now << '\n';
	if (now == n + 1)
	{
		rep1(i,1,n)
			vis[i].reset();
		tans = 0;
		dfs2(1);
		ans = max(ans,tans);
		return;
	}
	rep1(i,0,n - 1)
	{
		val[now] = i;
		dfs(now + 1);
	}
}
void solve()
{
	cin >> n >> m;
	rep1(i,1,n)
		ch[i].clear();
	rep1(i,2,n)
	{
		cin >> fa[i];
		ch[fa[i]].push_back(i);
	}
	if (n <= 7)
	{
		ans = 0;
		//dfsÌîÊý
		dfs(1);
		cout << ans << '\n';
		return;
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin >> t;
	while (t--)
		solve();
}

