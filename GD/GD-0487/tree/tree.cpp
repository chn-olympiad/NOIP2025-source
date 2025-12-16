#include <iostream>
#include <cstdio>
#include <vector>
#define int long long
using namespace std;
const int INF = 0x3f3f3f3f;
const int N = 1e5 + 10;
int T;
int n, m;
int fa[N], d[N], maxc[N], num[N];
vector<int> c[N];
void init()
{
	for(int i = 0;i <= n + 10;i ++)
	{
		c[i].clear();
	}
	for(int i = 0;i <= n;i ++) num[i] = 0;
	for(int i = 0;i <= n;i ++) d[i] = 0;
	for(int i = 0;i <= n;i ++)
	{
		maxc[i] = -1;
	}
}
void dfs(int pos)
{
	for(int i = 0;i < c[pos].size();i ++)
	{
		int to = c[pos][i];
		d[to] = d[pos] + 1;
		dfs(to);
		maxc[pos] = max(maxc[pos], num[to]);
	}
	num[pos] = maxc[pos] + 1;
	if(maxc[fa[pos]] >= num[pos])
	{
		num[pos] = maxc[fa[pos]] + 1;
	}
	return ;
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--)
	{
		cin >> n >> m;
		init();
		for(int i = 2;i <= n;i ++)
		{
			cin >> fa[i];
			c[fa[i]].push_back(i);
		}
		d[1] = 1;
		dfs(1);
		int ans = 0;
		for(int i = 1;i <= n;i ++)
		{
			if(maxc[i] == num[i] - 1)
			{
				ans += num[i] + 1;
			}
			else
			{
				ans += maxc[i] + 1;
			}
		}
		cout << ans << endl;
	}
	return 0;
}

