#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<int> G[30];
int a[30];
int cnt[30];
int ans;
void dfs(int u)
{
	cnt[a[u]]++;
	for(int v : G[u]) dfs(v);
}
void sol(int pos)
{
	if(pos >= n + 1)
	{
		int res = 0;
		for(int i = 1;i <= n;i++)
		{
			for(int j = 0;j <= n + 1;j++) cnt[j] = 0;
			dfs(i);
			for(int j = 0;j <= n + 1;j++)
				if(!cnt[j]) 
				{
					res += j;
					break;
				}
		}
		ans = max(ans,res);
		return;
	}
	for(int i = 0;i <= n;i++)
	{
		a[pos] = i;
		sol(pos + 1);
	}
}
void solve()
{
	cin >> n >> m;
	for(int i = 2;i <= n;i++)
	{
		int fa;
		cin >> fa;
		G[fa].push_back(i);
	}
	sol(1);
	cout << ans << "\n";
	return;
}
void init() {ans = 0;for(int i = 1;i <= n;i++) G[i].clear();}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin >> t;
	while(t--)
	{
		solve();
		init();
	}
	return 0;
}
