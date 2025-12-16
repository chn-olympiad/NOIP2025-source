#include <bits/stdc++.h>
#define ll long long
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
using namespace std;
ll tt;
ll n, m;
ll ans, sum;
ll a[8100];
ll siz[8100];
vector<ll> G[8100];

set<ll> dfs(ll u)
{
	set<ll> st;
	for (auto v : G[u])
	{
		set<ll> tmp;
		tmp = dfs(v);
		for (auto x : tmp)
			st.insert(x);
	}
	st.insert(a[u]);
	ll cnt = 0;
	for (auto x : st)
	{
		if (x != cnt)
		{
			sum += cnt;
			return st;
		}
		else
			cnt++;
	}
	sum += cnt;
	return st;
}

//set<ll> dfs1(ll u)
//{
//	set<ll> st;
//	for (auto v : G[u])
//	{
//		set<ll> tmp;
//		tmp = dfs1(v);
//		for (auto x : tmp)
//			st.insert(x);
//	}
//	st.insert(a[u]);
//	ll cnt = 0;
//	for (auto x : st)
//	{
//		cout << u << ' ' << st.size() << ' ' << x << '\n';
//		if (x != cnt)
//		{
//			cout << u << ' ' << cnt << '\n';
////			sum += cnt;
//			return st;
//		}
//		else
//			cnt++;
//	}
//	cout << cnt << '\n';
////	sum += cnt + 1;
//	return st;
//}

ll dfs(ll u, ll f)
{
	siz[u] = 1;
	ll cnt = 0;
	for (auto v : G[u])
	{
		a[v] = cnt++;
		dfs(v, u);
		a[u] = max(a[u], a[v] + 1);
		siz[u] += siz[v];
	}
//	a[u] = max(a[u], siz[u]);
	return a[u];
}

void qpl(ll x)
{
	if (x > n)
	{
		sum = 0;
		dfs(1);
//		if (sum == 10)
//		{
//			for (int i = 1; i <= n; i++)
//				cout << a[i] << " \n"[i == n];
//			dfs1(1);
//			exit(0);
//		}
//		if (sum == 15)
//		{
//			DE(sum);
//			for (int i = 1; i <= n; i++)
//				cout << a[i] << " \n"[i == n];
//		}
		ans = max(ans, sum);
		return ;
	}
	for (int i = 0; i <= n; i++)
		a[x] = i, qpl(x + 1);
}

int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
//	freopen("1.in", "r", stdin);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (cin >> tt; tt--; )
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			G[i].clear();
		for (int v = 2; v <= n; v++)
		{
			ll u;
			cin >> u;
			G[u].push_back(v);
		}
		ans = 0;
		if (n <= 7)
		{
			qpl(1);
			cout << ans << '\n';
		}
		else
		{
			sum = 0;
			dfs(1, 0);
			dfs(1);
			cout << sum << '\n';
		}
	}
	return 0;
}
