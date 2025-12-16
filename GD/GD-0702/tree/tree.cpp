#include <bits/stdc++.h>
#define int long long
using namespace std;

mt19937 rnd(time(0));

const int N = 8e3 + 5;
int t,n,m,a[N],ans,dfn[N],idx,sz[N],s[N];
vector<int> e[N];

void init()
{
	for(int i = 1;i <= n;i++)
	{
		e[i].clear();
		e[i].resize(0);
	}
	for(int i = 1;i <= n;i++) a[i] = -1,sz[i] = dfn[i] = s[i] = 0;
}

int dfs(int u,int f)
{
	int sum = 0;
	sz[u] = 1,dfn[u] = ++idx,s[dfn[u]] = a[u];
	for(auto v : e[u])
	{
		if(v == f) continue;
		sum += dfs(v,u);
		sz[u] += sz[v];
	}
	
	int cnt[N] = {0};
	for(int i = dfn[u];i < dfn[u] + sz[u];i++) cnt[s[i]]++;	
	int i = 0;
	while(cnt[i]) i++;
	sum += i;
	return sum;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> t;
	while(t--)
	{
		init();
		cin >> n >> m;
		for(int i = 1;i < n;i++)
		{
			int f;
			cin >> f;
			e[f].push_back(i);
			e[i].push_back(f);
		}
		
		int tim = 0,ans = 0;
		while(++tim <= 20000)
		{
			idx = 0;
			for(int i = 1;i <= n;i++) a[i] = rnd() % n,sz[i] = dfn[i] = s[i] = -1;
			ans = max(ans,dfs(1,0));
		}
		cout << ans << "\n";
	}
	return 0;
}
