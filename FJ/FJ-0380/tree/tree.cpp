#include<bits/stdc++.h>
using namespace std;
struct le
{
	int fa;
	vector<int> son;
};
struct node
{
	long long sum;
	int hev;
};

node dfs(vector<le> &tree, int now)
{
	if(tree[now].son.size() == 0)
		return node{0, -1};
	node val = node{0, 0};
	long long le_son = 0;
	int max_son_hev = 0;
	for(size_t i = 0; i < tree[now].son.size(); i++)
	{
		node a = dfs(tree, tree[now].son[i]);
		val.sum += a.sum;
		if(a.hev == -1)
			le_son++;
		max_son_hev = max(max_son_hev, a.hev);
	}
	if(le_son == tree[now].son.size())
	{
		val.sum = le_son + 2;
		val.hev = le_son;
	}
	else if(now == 0)
	{
		val.hev = max_son_hev + 1;
		val.sum += val.hev + le_son;
	}
	else
	{
		val.hev = max_son_hev + le_son;
	}
	return val;
}
void run()
{
	int n, m;
	cin >> n >> m;
	vector<le> tree(n);
	tree[0].fa = 0;
	for(int i = 0; i < n; i++)
	{
		int a;
		cin >> a;
		tree[i].fa = a - 1;
		tree[a - 1].son.push_back(i);
	}
	
	cout << dfs(tree, 0).sum << endl;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin >> t;
	while(t--)
		run();
	return 0;
}
