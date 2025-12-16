#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;

const int MAXN = 8e3+55, SMALL = 35;
int n, m, p, t, val[MAXN], siz[MAXN], vis[SMALL][SMALL], ans;
vector<int> son[MAXN];

void dfs(int now)
{
	if(son[now].size() == 0)
	{
		siz[now] = 1;
		return;
	}
	siz[now] = 1;
	for(int i = 0;i < son[now].size();i++)
	{
		dfs(son[now][i]);
		siz[now] += siz[son[now][i]];
	}
	return;
}

int calc(int now)
{
	int res = 0; 
	vis[now][val[now]] = 1;
	if(son[now].size() == 0)
	{
		if(val[now] == 0) return 1;
		else return 0;
	}
	for(int i = 0;i < son[now].size();i++)
	{
		int s = son[now][i];
		res += calc(s);
		for(int k = 0;k < n;k++) vis[now][k] |= vis[s][k];
	}
	for(int i = 0;i <= n;i++)
	{
		if(vis[now][i] == 0) return res + i;
	}
}

void dfs2(int now)
{
	if(now == n + 1)
	{
		for(int i = 0;i <= n;i++)
			for(int j = 0;j <= n;j++) vis[i][j] = 0;
		int res = calc(1);
		ans = max(ans, res);
		return;
	}
	if(son[now].size() == 0)
	{
		for(int i = 0;i < n;i++)
		{
			val[now] = i;
			dfs2(now+1);
		}
	}
	else
	{
		for(int i = 1;i < n;i++)
		{
			val[now] = i;
			dfs2(now+1);
		}
	}
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while(t--)
	{
		scanf("%d%d", &n, &m);
		for(int i = 0;i <= n;i++) son[i].clear();
		for(int i = 2;i <= n;i++) scanf("%d", &p), son[p].push_back(i);
		ans = 0;
		if(n <= 7)
		{
			dfs2(1);
			printf("%d\n", ans);
		}
		else if(m <= 2)
		{
			dfs(1);
			int maxcnt = 0;
			for(int i = 0;i < son[1].size();i++)
			{
				if(siz[son[1][i]] == 1) ans += 1;
				else ans += siz[son[1][i]] + 1;
				maxcnt = max(maxcnt, siz[son[1][i]]);
			}
			ans += maxcnt + 1;
			printf("%d\n", ans);
		}
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
