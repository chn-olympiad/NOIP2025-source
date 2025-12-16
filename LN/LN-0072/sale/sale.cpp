#include<bits/stdc++.h>
#define int long long
#define rep(a,b,c) for(int a=b;a<=c;a++)
#define dep(a,b,c) for(int a=b;a>=c;a--)

using namespace std;

namespace Z
{
	const int N = 5010, p = 998244353;
	
	int c, t, n, m, k[N], ans, f[N];
	struct P
	{
		int v, id, w, val;
		bool operator< (const P &a) const
		{
			if (v != a.v) return v > a.v;
			if (w != a.w)
			{
				if (w == 1) return 0;
				else return 1;
			}
			return id < a.id;
		}
	}a[N], b[N];
	
	int work()
	{
		rep(i, 1, n) f[i] = 0;
		rep(i, 1, n) b[i].v = a[i].v * k[i], b[i].id = i, b[i].w = k[i], b[i].val = (b[i].w == 1) ? 2 : 1;
		sort(b + 1, b + n + 1);
		int res1 = 0, tm = m;
		rep(i, 1, n)
		{
			if (tm > b[i].val) tm -= b[i].val, res1 += b[i].v / b[i].w;
		}
		rep(i, 1, n)
			dep(j, m, b[i].val)
				f[j] = max(f[j], f[j - b[i].val] + b[i].v / b[i].w);
		if (res1 != f[m]) return 1;
		return 0;
	}
	
	void dfs(int p)
	{
		if (p == n + 1)
		{
			ans += work();
			return;
		}
		k[p] = 1;
		dfs(p + 1);
		k[p] = 2;
		dfs(p + 1);
	}
	
	signed main()
	{
		cin >> c >> t;
		while (t --)
		{
			ans = 0;
			cin >> n >> m;
			rep(i, 1, n) cin >> a[i].v, a[i].id = i;
			//rep(i, 1, n) cout << a[i].v << " "; cout << endl;
			dfs(1);
			cout << ans - 1 << endl;
		}
		return 0;
	}
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	Z::main();
	return 0;
}
//10 25
