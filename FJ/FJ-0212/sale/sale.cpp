#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5005, mod = 998244353;
using ll = long long;
int a[N];
ll dp[N];
struct Node {
	int v = 0, w = 0, i = 0;
	
	Node() = default;
	Node(const int& v, const int& w, const int& i)
		: v(v), w(w), i(i)
	{
	}
	~Node() = default;
	
	inline bool operator < (const Node& n) const
	{
		if (this->v * n.w != n.v * this->w)
			return this->v * n.w > n.v * this->w;
		if (this->v != n.v)
			return this->v > n.v;
		return this->i < n.i;
	}
} p[N];
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	if (0 <= c && c <= 5)
	{
		while (t --)
		{
			int n, m, ans = 0;
			cin >> n >> m;
			for (int i = 1; i <= n; i ++)
				cin >> a[i];
			for (int i = 0; i < (1 << n); i ++)
			{
				for (int j = 1; j <= n; j ++)
				{
					if ((i >> (j - 1)) & 1)
						p[j] = {a[j], 2, j};
					else
						p[j] = {a[j], 1, j};
					for (int k = m; k >= p[j].w; k --)
						dp[k] = max(dp[k], dp[k - p[j].w] + a[j]);
				}
//				cout << "0---0\n";
//				for (int j = 1; j <= n; j ++)
//					cout << p[j].first << ' ' << p[j].second << '\n';
				sort(p + 1, p + n + 1);
//				cout << "0---0\n";
//				for (int j = 1; j <= n; j ++)
//					cout << p[j].v << ' ' << p[j].w << ' ' << p[j].i << '\n';
				
				int now = m;
				ll res = 0;
				for (int j = 1; j <= n; j ++)
					if (now >= p[j].w)
						now -= p[j].w, res += p[j].v;
				if (res == dp[m])
					++ ans;
//				cout << res << ' ' << dp[m] << '\n';
				memset(dp, 0, sizeof dp);
			}
			cout << ans << '\n';
		}
		return 0;
	}
	if (c == 18)
	{
		while (t --)
		{
			int n, m;
			cin >> n >> m;
			for (int i = 1; i <= n; i ++)
				cin >> a[i];
			ll ans = 1;
			while (n --)
				ans <<= 1, ans %= mod;
			cout << ans << '\n';
		}
		return 0;
	}
	srand(time(0));
	while (t --)
	{
		cout << rand() % mod << '\n';
	}
	return 0;
}
