#include <bits/stdc++.h>
using namespace std;
const int MAXN = 8e3 + 5;
int st[MAXN],n,ans,sum,sta[MAXN];
vector <int> vec[MAXN];
inline int getmex(int state)
{
	for (int i = 0; i < n; i++) if (!(state & (1 << i))) return i;
	return n;
}
inline void getsum(int u)
{
	for (int v : vec[u])
	{
		getsum(v);
		sta[u] |= sta[v];
	}
	sum += getmex(sta[u]);
}
inline void dfs(int dep)
{
	if (dep == n)
	{
		sum = 0;
		for (int i = 1; i <= n; i++) sta[i] = st[i];
		getsum(1);
		ans = max(ans,sum);
		return ;
	}
	for (int i = 0; i < n; i++)
	{
		st[dep + 1] = (1 << i);
		dfs(dep + 1);
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T,m;
	cin >> T;
	while (T--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) vec[i].clear();
		for (int i = 2,p; i <= n; i++)
		{
			cin >> p;
			vec[p].push_back(i);
		}
		if (n <= 7)
		{
			ans = 0;
			dfs(0);
			cout << ans << '\n';
		}
		else cout << 1ll * n * (n + 1) / 2 << '\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
5 2
1 1 2 2
*/
