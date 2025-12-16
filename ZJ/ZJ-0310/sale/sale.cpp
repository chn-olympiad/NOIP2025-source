#include <bits/stdc++.h>
#define ll long long
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
using namespace std;
constexpr ll MOD = 998244353;
struct node
{
	ll a, w, id;
	bool operator < (const node &t) const
	{
		if (1.0 * a / w == 1.0 * t.a / t.w)
		{
			if (a == t.a)
				return id < t.id;
			return a > t.a;
		}
		return 1.0 * a / w > 1.0 * t.a / t.w;
	}
} a[5100], tmp[5100];
ll Case, tt;
ll n, m;
ll dp[110000];

ll qp(ll x, ll y)
{
	ll sum = 1;
	while (y)
	{
		if (y & 1)
			(sum *= x) %= MOD;
		(x *= x) %= MOD;
		y >>= 1;
	}
	return sum;
}

ll calc()
{
	for (int i = 0; i <= m; i++)
		dp[i] = 0;
	for (int i = 1; i <= n; i++)
		for (int j = m; j >= tmp[i].w; j--)
			dp[j] = max(dp[j], dp[j - tmp[i].w] + tmp[i].a);
	return dp[m];
}

int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
//	freopen("1.in", "r", stdin);
//	freopen("1.ans", "w", stdout);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (cin >> Case >> tt; tt--; )
	{
		cin >> n >> m;
		bool fagl = 1;
		for (int i = 1; i <= n; i++)
			cin >> a[i].a, a[i].id = i, fagl = (i > 1 && a[i].a != a[i - 1].a ? 0 : fagl);
		if (fagl || m == 2 * n - 1)
		{
			cout << qp(2, n) << '\n';
			continue;
		}
//		if (m == 2)
//		{
//			vector<ll> wzb;
//			for (int i = 1; i <= n; i++)
//				wzb.push_back(a[i].a);
//			sort(wzb.begin(), wzb.end());
//			ll ans = qp(2, n);
//			ll pos = lower_bound(wzb.begin(), wzb.end(), wzb[wzb.size() - 1] / 2) - wzb.begin();
//			ll t1 = n - pos - 1, t2 = pos;
//			ll sum = 0;
//			for (ll i = n - 2; i >= pos; i--)
//			{
//				ll wk = upper_bound(wzb.begin(), wzb.end(), wzb[n - 1] - wzb[i]) - wzb.begin() - 1;
//				ll lst = sum;
//				if (wk >= 0)
//					(sum += qp(2, wk + 1)) %= MOD;
//				else
//					(sum += 1) %= MOD;
//				cout << sum - lst << '\n';
//			}
////			cout << t1 << ' ' << t2 << '\n';
//			cout << (ans - sum + MOD) % MOD << '\n';
//			continue;
//		}
		ll ans = 0;
		for (ll st = 0; st < (1ll << n); st++)
		{
			for (int i = 1; i <= n; i++)
				tmp[i] = a[i];
			for (int i = 0; i < n; i++)
				if ((st >> i) & 1)
					tmp[i + 1].w = 2;
				else
					tmp[i + 1].w = 1;
			sort(tmp + 1, tmp + 1 + n);
			ll res = m, sum = 0;
			for (int i = 1; i <= n; i++)
				if (res >= tmp[i].w)
					res -= tmp[i].w, sum += tmp[i].a;
//			for (int i = 1; i <= n; i++)
//				cout << tmp[i].w << " \n"[i == n];
//			cout << sum << ' ' << calc() << '\n';
			if (sum >= calc())
//			{
//				for (int i = 1; i <= n; i++)
//					cout << tmp[i].w << " \n"[i == n];
//				for (int i = 1; i <= n; i++)
//					cout << a[tmp[i].id].a << " \n"[i == n];
//				cout << sum << ' ' << calc() << '\n';	
				(ans += 1) %= MOD;
//			}
//			else
//			{
//			}
		}
		cout << ans << '\n';
	}
	return 0;
}
