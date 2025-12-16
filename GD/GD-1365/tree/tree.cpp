#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
using namespace std;
const int N = 8005;
vector<int> g[N];
void add(int x, int y)
{
	g[x].push_back(y);
	g[y].push_back(x);
}
int deep[N], sdeep[N], siz[N], s[N];
int val[N], ans;
void dfs(int id, int fa)
{
	if(g[id].size() == 1)
	{
		val[id] = -1;
		return;
	}
	int cnt = 0, res = 0;
	for(int son : g[id])
	{
		if(son == fa)
			continue;
		dfs(son, id);
		if(val[son] == -1)
		{
			cnt++;
		}
		else
		{
			res = max(res, val[son] + 1);
		}
	}
	res += cnt;
//	cout << id << " " << cnt << " " << res << endl;
	val[id] = res;
	if(res == cnt)
		ans++;
	ans += res+1;
}
void dfs1(int id, int fa)
{
	sdeep[id] = deep[id] = deep[fa] + 1;
	siz[id] = 1;
	int maxdeep = -1, maxsiz;
	for(int son : g[id])
	{
		if(son == fa)
			continue;
		dfs1(son, id);
		sdeep[id] = max(sdeep[id], sdeep[son]);
		siz[id] += siz[son];
		if(deep[son] > maxdeep)
		{
			maxdeep = deep[son];
			maxsiz = siz[son];
			s[id] = son;
		}
		else if(deep[son] == maxdeep && siz[son] > maxsiz)
		{
			maxsiz = siz[son];
			s[id] = son;
		}
	}
//	cout << id << " " << deep[id] << " " << siz[id] << " " << s[id] << endl;
}
int dfn[N], cnt = 0;
void dfs2(int id, int fa)
{
	if(s[id] != 0)
	{
		dfs2(s[id], id);
	}
	for(int son : g[id])
	{
		if(son == fa || son == s[id])
			continue;
		dfs2(son, id);
	}
	dfn[id] = cnt++;
//	cout << id << " " <<dfn[id] << endl;
}
int dfs3(int id, int fa)
{
	if(s[id] != 0)
		return dfs3(s[id], id) + dfn[id] + 1;
	return dfn[id] + 1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t, n, m, i, x;
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		for(i = 1; i <= n; i++)
		{
			g[i].clear();
			val[i] = deep[i] = sdeep[i] = siz[i] = s[i] = dfn[i] = 0;
		}
		ans = cnt = 0;
		for(i = 2; i <= n; i++)
		{
			cin >> x;
			add(x, i);
		}
		dfs(1,1);
		dfs1(1,1);
		dfs2(1,1);
		cout << max(ans, dfs3(1,1)) << endl;
	}
	return 0;
 } 
 /*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
 */
