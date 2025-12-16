#include <iostream>
#include <vector>
using namespace std;

const int N = 8010;
vector<int> son[N];
int f[N], v[N], d[N], maxd[N], cnt[N], sumv[N];

void DFS(int r)
{
	//cout << r << endl;
	v[r] = 1;
	sumv[r] = 1;
	cnt[r] = 1;
	d[r] = d[f[r]] + 1;
	maxd[r] = d[r];
	if (son[r].size() == 0)
	{
		return;
	}
	for (int i = 0; i < son[r].size(); i++)
	{
		DFS(son[r][i]);
		v[r] = max(v[r], v[son[r][i]]);
		sumv[r] += sumv[son[r][i]];
		cnt[r] += cnt[son[r][i]];
		maxd[r] = max(maxd[r], maxd[son[r][i]]);
	}
	sumv[r] += v[r];
	v[r] += son[r].size();
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int n, m, t;
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			son[i].clear();
		}
		for (int i = 2; i <= n; i++)
		{
			cin >> f[i];
			son[f[i]].push_back(i);
		}
		d[0] = -1;
		f[1] = 0;
		DFS(1);
		cout << (maxd[1] <= 2 ? sumv[1] : sumv[1] + maxd[1] - 3) << endl;
	}
	return 0;
}