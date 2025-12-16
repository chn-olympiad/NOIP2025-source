// T3 tree
// 8 pts
#include <bits/stdc++.h>
using namespace std;

const int MAXN = 8005;
int n, m, p[MAXN];
bool flag[MAXN];

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	cin >> T;
	while (T--)
	{
		memset(flag, 0, sizeof(flag));
			
		cin >> n >> m;
		for (int i = 2; i <= n; i++)
			cin >> p[i];
		// depth is 1
		bool all_one = true;
		for (int i = 2; i <= n; i++)
		{
			if (p[i] != 1)
			{
				all_one = false;
				break;
			}
		}
		if (all_one)
		{
			cout << n + 1 << "\n";
			continue;
		}
		// depth is 2
		// number of node on depth 1
		vector<int> node_d1;
		int cnt_d1 = 0;
		for (int i = 1; i <= n; i++)
			if (p[i] == 1)
			{
				cnt_d1++;
				node_d1.push_back(i);
				flag[i] = true;
			}
		// number of sons of each node on depth 1
		map<int, int> mp;
		for (int i = 1; i <= n; i++)
		{
			if (flag[p[i]])
				mp[p[i]]++;
		}
		
		int ans = 0;
		int max_sons_d1 = 0;
		for (auto now : node_d1)
		{
			if (mp[now] == 0)
				ans++;
			else
				ans += mp[now] + 2;
			max_sons_d1 = max(max_sons_d1, mp[now]);
		}
		ans += max_sons_d1 + 2;
		cout << ans << "\n";
	}
}
