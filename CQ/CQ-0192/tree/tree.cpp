#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
vector<int> g[N];
int n , m;
int ind[N] , fa[N] , num[N] , vis[N] , sum;
bool root[N];
void bfs()
{
	for(int k = 1;k <= m;k++)
	{
		for(int i = 1;i <= n;i++)
    	{
    		if(!ind[i] and !vis[i])
    		{
    			vis[i] = 1;
    			if(k == 1)
    			{
    				num[i] = num[fa[i]];
    		    	num[fa[i]]++;
				}
    			else num[fa[i]] += num[i];
    		}
    	}
	}
	int maxn = 0;
	for(int i = 2;i <= n;i++) maxn = max(maxn , num[i]);
	num[1] = maxn + 1;
}
void sovle()
{
	cin >> n >> m;
	for(int i = 2;i <= n;i++)
	{
		int v;
		cin >> v;
		fa[i] = v;
		g[v].push_back(i);
		ind[v]++;
		root[v] = 1;
	}
	bfs();
	int ans = 0;
	for(int i = 1;i <= n;i++)
	{
		if(root[i]) ans += (num[i] + 1);
		else ans += (num[i] == 0);
	}
	cout << ans << endl;
	return;
}
int main()
{
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int t;
	cin >> t;
	while(t--)
	{
		sovle();
		for(int i = 1;i <= n;i++)
		{
			num[i] = 0;
			ind[i] = 0;
			vis[i] = 0;
		}
		for(int i = 1;i <= n;i++)
		{
			for(int j = 1;j <= g[i].size();j++)
			{
				g[i][j - 1] = 0;
			}
		}
	}
	return 0;
}
