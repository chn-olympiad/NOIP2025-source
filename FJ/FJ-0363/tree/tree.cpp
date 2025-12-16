#include <iostream>
#include <vector>
#define int long long 

using namespace std;

const int N = 8500;

vector<int> E[N];

int n,m;
int fa;

int ans = 0;

int v[N];

int sz[N];

void dfs(int x)
{
	//std :: cout << x << "\n";
	if (E[x].size() == 0)
	{
		sz[x] = 1;
		return;
	}
	for (auto &y : E[x])
	{
		dfs(y);
	}
	for (auto &y : E[x])
	{
		sz[x] += sz[y];
	}
	sz[x] ++;
}

void init()
{
	for (int i = 1 ; i <= n ; i ++) E[i].clear();
	for (int i = 1 ; i <= n ; i ++) sz[i] = 0;
	return;
}

void solve()
{
	std :: cin >> n >> m;
	init();
	for (int i = 2 ; i <= n ; i ++)
	{
		std :: cin >> fa;
		E[fa].push_back(i);
		//std :: cout << fa << "-->" << i << "\n";
	}
	dfs(1);
	int ans = 0;
	for (int i = 1 ; i <= n ; i ++) ans += (sz[i] - 1);
	std :: cout << ans << "\n";
	//for (int i = 1 ; i <= n ; i ++) std :: cout << sz[i] << " ";
}

int T;

signed main()
{
	std :: ios :: sync_with_stdio(false);
	std :: cout.tie(0);
	std :: cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	std :: cin >> T;
	while (T --) solve();
}
