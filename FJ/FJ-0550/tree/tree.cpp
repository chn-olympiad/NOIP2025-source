#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e18;

ll read()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

const ll N = 8000;

vector<ll> g[N + 5];
ll a[N + 5];

bitset < N + 5 > s[N + 5];

ll n, m;

void dfs1(ll u)
{
	for (ll v : g[u])
	{
		s[u] |= s[v];
		dfs1(v);
	}
}

ll mex(bitset < N + 5 > b)
{
	for (ll i = 0; i <= n; i++)
	{
		if (b[i] == 0)
		{
			return i;
		}
	}
	return n + 1;
}

ll ans = 0;

void run()
{
	for (ll i = 1; i <= n; i++)
	{
		s[i][a[i]] = 1;
	}
	dfs1(1);
	ll sum = 0;
	for (ll i = 1; i <= n; i++)
	{
		sum += mex(s[i]);
	}
	ans = max(ans, sum);
}

void dfs(ll step)
{
	if (step == n + 1)
	{
		run();
		return ;
	}
	for (ll i = 1; i <= n; i++)
	{
		a[step] = i;
		dfs(step + 1);
	}
}

void solve()
{
	n = read(), m = read();
	for (ll i = 2; i <= n; i++)
	{
		ll p = read();
		g[p].push_back(i);
	}
	dfs(1);
	cout << ans << endl;
	for (ll i = 0; i <= n; i++)
	{
		g[i].clear();
		s[i].reset();
	}
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "r", stdin);
	ll t = read();
	while (t--)
	{
		solve();
	}
	return 0;
}


