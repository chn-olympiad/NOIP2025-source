#include<bits/stdc++.h>
#define int long long
#define rep(a,b,c) for(int a=b;a<=c;a++)

using namespace std;

namespace Z
{
	const int N = 8010;
	
	int T, n, m, siz[N], son[N], f[N], mex[N], dep[N];
	vector<int> e[N];
	
	void dfs(int u, int fa)
	{
		dep[u] = dep[fa] + 1, siz[u] = 1;
		for (int v : e[u])
		{
			dfs(v, u);
			siz[u] += siz[v];
			if (siz[son[u]] < siz[v]) son[u] = v;
		}
	}
	
	signed main()
	{
		cin >> T;
		while (T --)
		{
			cin >> n >> m;
			memset(mex, 0, sizeof mex);
			memset(f, 0, sizeof f);
			memset(dep, 0, sizeof dep);dep[0] = -1;
			memset(son, 0, sizeof son);
			memset(siz, 0, sizeof siz);
			rep(i, 1, n) e[i].clear();
			rep(i, 2, n)
			{
				int x;
				cin >> x;
				e[x].push_back(i);
			}
			dfs(1, 0);
			if (m == 2)
			{
				int ans = 0;
				for (int v : e[1])
				{
					if (siz[v] == 1) ans ++;
					else ans += siz[v] + 1;
				}
				cout << ans + siz[son[1]] + 1 << endl;
				continue;
			}
		}
		return 0;
	}
}

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	Z::main();
	return 0;
}
//10 25
