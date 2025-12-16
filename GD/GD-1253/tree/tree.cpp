// 1268478 

#include <bits/stdc++.h>

#define FstIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define pii pair <ll, ll>
#define mem(a, v) memset(a, v, sizeof a)
#define pb push_back

using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

const ll N = 1e5 + 7, M = 20; 
const ld eps = 1e-6;

ll t, n, m;

vector <ll> G[N];

vector <ll> p; 
ll s = 0, D = 0, g[N], S[N];  

void solve(ll u, ll father)
{
//	h[p[u - 1]] = true; 
	S[u] = 1 << (p[u - 1]); 
	for (auto x : G[u])
	{
		if (x == father) continue; 
		solve(x, u); 
		S[u] |= S[x]; 
	}
//	h[p[u - 1]] = true; 
//	while (h[mex]) ++ mex; 
	D += g[S[u]]; 
//	cout << u << ' ' << g[S[u]] << '\n'; 
}
void dfs(ll u)
{
	if (u == n) 
	{
//		D = 0; mex = 0; 
//		for (ll i = 0; i < n; ++ i ) h[i] = 0; 
//		for (auto x : p) cout << x << ' '; cout << '\n'; 
		D = 0; 
		solve(1, 1);
		s = max(s, D);
		return ; 
	}
	for (ll i = 0; i < n; ++ i )
	{
		p.pb(i); dfs(u + 1); p.pop_back();
	}
}
void sol1()
{
	for (ll mask = 0; mask < (1 << n); ++ mask )
	{
		ll p = n; 
		for (ll i = 0; i < n; ++ i )
		{
			if (!((mask >> i) & 1)) { p = i; break; }
		}
		g[mask] = p; 
//		for (ll i = 1; i <= n; ++ i ) h[i][mask] = -1; 
//		cout << mask << ' ' << g[mask] << '\n'; 
	}
	s = 0; 
	dfs(0); 	
	
	cout << s << '\n'; 
}

/*  
ll g[N], f[M][N], h[M][N]; 
// f[i][S] 以 i 为根，当前填了 x，集合内的状态为 S  
void dfs(ll u, ll father)
{
	for (auto x : G[u])
	{
		if (x == father) continue; 
		dfs(x, u);
	}
	for (ll i = 0; i < n; ++ i )
	{
//		f[u][1 << i] = g[1 << i]; 
		h[u][1 << i] = g[1 << i]; 
		for (ll mask = 0; mask < (1 << n); ++ mask ) f[u][mask] = -1; 
		
		for (auto x : G[u])
		{
			if (x == father) continue; 
			for (ll mask = 0; mask < (1 << n); ++ mask )
			{
				if (h[x][mask] == -1) continue; 
				if ((mask >> i) & 1)
				{
					f[u][mask] = max(f[u][mask], 0ll);
					f[u][mask] += f[x][mask];
				}
				else
				{
					f[u][mask ^ (1 << i)] = max(f[u][mask ^ (1 << i)], 0ll);
					f[u][mask ^ (1 << i)] += f[x][mask]; 
				} 	
			}
		}
		for (ll mask = 0; mask < (1 << n); ++ mask ) 
		{
			if (f[u][mask] != -1)
				h[u][mask] = max(h[u][mask], f[u][mask] + g[mask]); 
		}
	}
	
	
}
void sol2()
{
	for (ll mask = 0; mask < (1 << n); ++ mask )
	{
		ll p = n; 
		for (ll i = 0; i < n; ++ i )
		{
			if (!((mask >> i) & 1)) { p = i; break; }
		}
		g[mask] = p; 
		for (ll i = 1; i <= n; ++ i ) h[i][mask] = -1; 
		cout << mask << ' ' << g[mask] << '\n'; 
	}
	dfs(1, 1); 
	ll s = 0;
	for (ll mask = 0; mask < (1 << n); ++ mask ) 
		s = max(s, h[1][mask]);
	cout << s << '\n';
	
	for (ll i = 1; i <= n; ++ i )
		for (ll mask = 0; mask < (1 << n); ++ mask ) 
			cout << i << ' ' << mask << ' ' << h[i][mask] << '\n';
}
*/
/*
1
5 2
1 1 2 2
*/

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	FstIO; 
	
	cin >> t;
	while (t -- )
	{
		cin >> n >> m; 
		for (ll i = 1; i <= n; ++ i )	
			while (!G[i].empty()) G[i].pop_back(); 
		for (ll i = 2; i <= n; ++ i )
		{
			ll p; cin >> p;
			G[p].pb(i); G[i].pb(p); 
		}
		if (n <= 7) { sol1(); continue; }
		sol1();
	}
	
	return 0; 
}
