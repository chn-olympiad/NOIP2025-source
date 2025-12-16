//T3 思路错了？这不是最佳 ，希望过一点吧 
#include<bits/stdc++.h>
#define get_r cerr << '\n' << (&Med-&Mst) / 1048576.0 << "MB\n";
using namespace std;
typedef long long ll;
bool Mst;
const int N = 8e3+10;
int t;
int n, m, p[N], w[N], vis[N], ye[N], val, mv, ans;
vector<int> e[N];
bool flag = false;
void dfs(int pos, int dep)
{
	int ms = 0;
	vis[pos] = 1;
	if(ye[pos] == 0)
	{
		if(!flag)
		{
			val = 0;
			flag = true;
		}
		w[pos] = val;
//		cout << pos << ' ' << val << '\n';
		val++;
		return ;
	}
	flag = false;
	for(auto v : e[pos])
	{
//		if(p[v] == 1) val = 0;
		if(!vis[v])
		{
			dfs(v, dep+1);
		}
		ms = max(ms, w[v]);
	}
	w[pos] = ms + 1;
	mv = max(mv, ms);
//	cout << pos << ' ' << val << '\n';
	return ;
}
void sol()
{
	memset(vis, 0, sizeof(vis));
	memset(w, 0, sizeof(w));
	val = mv = ans = 0;
	cin >> n >> m;
	p[1] = 1;
	for(int i = 2; i <= n; ++i)
	{
		cin >> p[i];
		e[p[i]].push_back(i);
		ye[p[i]] = 1;
	}
	dfs(1, 0);
	mv++;
	w[1] = mv;
	for(int i = 1; i <= n; ++i) cout << w[i] << ' ';
	cout << '\n';
	for(int i = 1; i <= n; ++i)
	{
		if(ye[i] == 0)
		{
			if(w[i] == 0) ans += 1;
		}
		else{
			ans += w[i] + 1;
		}
	}
	cout << ans << '\n';
}
bool Med;
int main()
{
//	freopen("tree4.in", "r", stdin);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	cin >> t;
	while(t--)
	{
		sol();
	} 
	return 0;
}

