#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 16010;

int n, m;
int p[N];
int h[N], e[N], ne[N], idx;
int size_[N], deep[N];
int val[N];
int res = 0;

void add(int a, int b)
{
	e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}

void init(int u, int fa)
{
	deep[u] = deep[fa] + 1;
	size_[u] = 1;
	for(int i = h[u] ; i != -1 ; i = ne[i])
	{
		int j = e[i];
		if(j == fa) continue;
		init(j, u);
		size_[u] += size_[j];
	}
}

void dfs1(int u, int fa)
{
	int tmp = 0;
	for(int i = h[u] ; i != -1 ; i = ne[i])
	{
		int j = e[i];
		if(j == fa) continue;
		if(size_[j] == 1)
		{
			val[j] = tmp ++ ;
			val[u] = max(val[u], val[j]);
			continue;
		}
		dfs1(j, u);
		val[u] = max(val[u], val[j]);
	}
	val[u] ++ ;
}

bitset<N> clac(int u, int fa)
{
	bitset<N> op;
	op[val[u]] = 1;
	if(size_[u] == 1) 
	{
		if(val[u] == 0) res ++ ;
		return op;
	}
	for(int i = h[u] ; i != -1 ; i = ne[i])
	{
		int j = e[i];
		if(j == fa) continue;
		bitset<N> opt = clac(j, u);
		op |= opt;
	}
	for(int i = 0 ; i <= n ; i ++ )
		if(op[i] == 0)
		{
			res += i;
			break;
		}
	return op;
}
signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T -- )
	{
		memset(h, -1, sizeof h);
		idx = 0;
		cin >> n >> m;
		for(int i = 2 ; i <= n ; i ++ ) cin >> p[i];
		for(int i = 2 ; i <= n ; i ++ ) add(i, p[i]), add(p[i], i);
		deep[0] = -1;
		init(1, 0);
		dfs1(1, 0);
		res = 0;
		clac(1, 0);
		int ans = 0;
		ans = max(ans, res);
		cout << ans << endl;
	}
	return 0;
}
