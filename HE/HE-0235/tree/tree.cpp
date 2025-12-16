#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 8100;
ll t, fa[N], n, m, a[N], ans, vis[N], sz[N], dep[N], now;
void dfs(int rot)
{
	vector<int> g;
	ll cnt = 0, ma = -1 ;sz[rot] = 1;
	if(!vis[rot])
	{
		if(a[rot] == 0) ans += 1;
		else ans += 0;
		return ;
	}
	for(int i = 1;i <= n;i ++)
	{
		 if(fa[i] == rot)
		 {
		 	if(!vis[i]){g.push_back(i);continue;} 
		 	a[i] = cnt ++;
		 	dep[i] = dep[rot] + 1;
		 	dfs(i);
		 	sz[rot] += sz[i];
		 	ma = max(a[i], ma);
		 }
	}
	cnt = ma + 1;
	for(auto i : g)
	{
		a[i] = cnt ++;
		dep[i] = dep[rot] + 1;
		dfs(i);
		sz[rot] += sz[i];
		ma = max(a[i], ma); 
	}
	a[rot] = ma + 1;
	ans += a[rot] + 1;
}
int main()
{
	freopen("tree.in", "r", stdin);freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0), cout.tie(0);
	cin >> t;
	while(t --)
	{
		ans = 0;now = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i ++) vis[i] = 0;
		for(int i = 2;i <= n;i ++) cin >> fa[i], vis[fa[i]] = 1;
		dfs(1);
		for(int i = 1;i <= m;i ++)
		{
			ll ma = 0;
			for(int j = 1;j <= n;j ++)
				if(dep[j] == i)
					ma = max(ma, sz[j]);
			now += ma;
		}
		now += sz[1];
		cout << max(ans, now) << '\n';
	}
	return 0; 
}
/*

{8} 込,
{48} 込,,,,,込,,,,,込,,,,,込,,,,,込,,,,, 
{8} 込,込, 

*/
