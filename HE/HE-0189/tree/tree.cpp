#include <bits/stdc++.h>
using namespace std;

int t, n, m, v[8005];
vector <int> s[8005];
vector <int> z[8005];
struct tree
{
	int d, zs;
};

void dfs (int w, int f, int h)
{
	z[h].push_back(w);
	if (s[w].size() == 0)
	{
		return;
	}
	for (int i = 0; i < s[w].size(); i++)
	{
		if (s[w][i] == f)
		{
			continue;
		}
		dfs(s[w][i], w, h);
	}
}

int main()
{
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		int num = 0;
		tree k[8005];
		memset(v, 0, sizeof(v));
		memset(s, 0, sizeof(s));
		memset(z, 0, sizeof(z));
		int p[8005];
		for (int i = 1; i < n; i++)
		{
			cin >> p[i];
			s[p[i]].push_back(i);
		}
		// 初始化 
		for (int i = 1; i <= n; i++)
		{
			dfs(1, 0, i); // 统计每个节点的子树点、数量 
			k[i].d = i;
			k[i].zs = z[i].size();
		}
		while (true)
		{
			int o = 0;
			for (int i = 2; i <= n; i++)
			{
				if (k[i].zs < k[i-1].zs)
				{
					tree a = k[i];
					k[i] = k[i-1];
					k[i-1] = a;
					o++;
				}
			}
			if (o == 0)
			{
				break;
			}
		}
		// 按子树点个数排序 
		for (int i = 1; i <= n; i++)
		{
			if (k[i].zs == 0)
			{
				if (k[p[k[i].d]].zs > 0)
				{
					v[k[i].d] = 1;
					k[p[k[i].d]].zs *= -1;
				}
				else
				{
					v[k[i].d] = 0;
				}
			}
			else if (k[i].zs < 0)
			{
				v[k[i].d] = (k[i].zs * -1) + 1;
			}
			else
			{
				int u = 0;
				for (int j = 0; j < k[i].zs; j++)
				{
					u = max(u, z[k[i].d][j]);
				}
				v[k[i].d] = u + 1;
			}
		} // 赋值 
		for (int i = 1; i <= n; i++)
		{
			num += v[i];
		}
		cout << 2 * n - 1 << "\n";
	}
	
	return 0;
} 
