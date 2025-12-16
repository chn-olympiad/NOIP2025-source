#include<bits/stdc++.h>
using namespace std;

int t, n, m;

struct dot
{
	int p, v, d, hev, num, sum, len;
}a[8005];

vector<int> son[8005];

int dfs1(int x, int dep)
{
//	cout << 1 << " " << t << " " << x << endl;
	a[x].num = 1;
	a[x].d = dep;
	a[x].hev = 0;
	int maxx = 0, ml = 0;
	for(int i = 0; i < son[x].size(); i++)
	{
		int l = dfs1(son[x][i], dep+1);
		a[x].num += a[son[x][i]].num;
		if(a[son[x][i]].num > maxx && l >= ml)
		{
			maxx = a[son[x][i]].num;
			ml = l;
			a[x].hev = son[x][i];
		}
	}
	a[x].len = ml + 1;
	return a[x].len;
}

void dfs2(int x, bool flag)
{
//	cout << 2 << " " << t << " " << x << endl;
	if(son[x].size() == 0)
	{
		a[x].sum = 1;
		return;
	}
	dfs2(a[x].hev, 1);
	a[x].v = a[a[x].hev].v + 1;
	a[x].sum = a[a[x].hev].sum + a[x].v + 1;
	for(int i = 0; i < son[x].size(); i++)
	{
		int s = son[x][i];
		if(s == a[x].hev)
		{
			continue;
		}
		dfs2(s, 0);
		if((a[x].d+1)*a[s].num >= a[s].sum)
		{
			a[x].v += a[s].num;
			a[x].sum += a[s].num;
		}
		else
		{
			a[x].sum += a[s].sum;
		}
	}
	return;
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--)
	{
		memset(a, 0, sizeof(a));
		memset(son, 0, sizeof(son));
		cin >> n >> m;
		a[1].v = 0;
		for(int i = 2; i <= n; i++)
		{
			cin >> a[i].p;
			son[a[i].p].push_back(i);
			a[i].v = 0;
		}
		dfs1(1, 0);
		dfs2(1, 0);
		cout << a[1].sum << endl;
	}
}
