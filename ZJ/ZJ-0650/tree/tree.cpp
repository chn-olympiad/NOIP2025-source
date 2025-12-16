#include <bits/stdc++.h>
using namespace std;

const int N = 8005, M = 805;
int t;
int n, m, p, lb[N], gx[N], fa[N];
vector <int> e[N];
long long sum;
bool tag[N];

int find(int s)
{
	if (gx[s] || tag[s]) return gx[s];
	int ans = 0;
	for (auto v : e[s])
	{
		ans = max(ans, find(v));
		gx[s] = max(gx[s], ans+1);
	}
	if (ans == 1)
	{
		return gx[s] = lb[s] + 1;
	}
	else
	{
		if (ans > 1)
		{
			return gx[s] = max(gx[s], ans+1);
		}
		else
		{
			
			if (gx[fa[s]] == 2)
			{
				tag[s] = 1;
				return gx[s] = 0;
			}
			else
			{
				return gx[s] = 1;
			}
		}
		
	}
}

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
while (t --)
{
	cin >> n >> m;
	for (int i = 2; i <= n; i ++)
	{
		cin >> p;
		e[p].push_back(i);
		lb[p] ++;
		fa[i] = p;
	}
	for (int i = 1; i <= n; i ++)
	{
		gx[i] = find(i);
		sum += gx[i];
	}
	/*
	for (int i = 1; i <= n; i ++)
	{
		cout << i << " " << gx[i]<<"\n";
	}
	*/
	cout << sum << "\n";
	for (int i = 1; i <= n; i ++)
	{
		e[i].clear();
		lb[i] = 0;
		gx[i] = 0;
		fa[i] = 0;
	} sum = 0;
}
	
	return 0;
}