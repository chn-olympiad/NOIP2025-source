#include <bits/stdc++.h>
#define int long long

using namespace std;

int t;
int n, m;
int p[8010];
vector<int> g[8010];
int dep[8010], mx[8010];
int val[8010], vis[10][10];

//int calc(int x)
//{
//	if(g[x].size() == 0) return (val[x] == 0);
//	for(auto i : g[x])
//	{
//		
//	}
//}
//
//void dfs(int x, int mx)
//{
//	if(gs > n)
//	{
//		ans = max(ans, calc(1));
//		return;
//	}
//	for(int i = 0;i <= n;i ++)
//	{
//		val[x] = i;
//		dfs(x + 1);
//	}
//}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t --)
	{
		cin >> n >> m;
		for(int i = 2;i <= n;i ++) cin >> p[i], g[p[i]].push_back(i);
//		dfs(1);
		cout << "I was broken!!!\n";
	}
	return 0;
}

