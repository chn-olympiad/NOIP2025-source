#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ldb;
const int N = 5005;
const ll mod = 998244353;
const ll INF = 1e18 + 5;

ll c, t, n, m, a[N];
ll ans, sum, tmp, tmm, tms;

struct price {ll og, dc; ldb nw; } p[N];
bool cmp(price x, price y) {return (x.og * y.dc == y.og * x.dc) ? (x.og < y.og) : (x.nw < y.nw); }

ll qpow(ll x, ll y)
{
	ll res = 1;
	while(y) {if(y & 1) res = res * x % mod; x = x * x % mod; y >>= 1; }
	return res;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m; tmp = 1, ans = qpow(2, n), sum = 0, tmm = m;
		for(int i = 1; i <= n; i++) cin >> a[i], sum += a[i]; sort(a + 1, a + n + 1);
		for(int i = 1; i <= n; i++) if(a[i] != a[1]) tmp = 0;
		if(tmp || m == 2 * n - 1) cout << ans << endl;
		else if(m == 2 * n - 2) cout << (ans - (a[1] < a[2] && 2 * a[1] > a[2])) << endl;
		else if(m == 2)
		{
			for(int i = n - 1; i >= 0; i--) if(a[i + 1] * 2 > a[n] && a[i] * 2 <= a[n]) tmp = i;
			for(int i = n - 1; i > tmp; i--)
			{
				for(int j = 1; j <= tmp; j++) if(a[i] + a[j] < a[n]) tms++;
				ans = (ans - qpow(2, tms) + mod) % mod; tms = 0;
			}
			cout << ans << endl;
		}
		else if(n <= 10)
		{
			for(int k = 0; k < (1 << n); k++)
			{
				for(int i = 1; i <= n; i++) {p[i].og = a[i], p[i].dc = bool(k & (1 << (i - 1))), p[i].nw = a[i] / (p[i].dc + 1); }
				sort(p + 1, p + n + 1, cmp); m = tmm; tmp = n + 1; p[n + 1].og = INF;
				for(int i = n; i >= 1; i--)
				{
					if(m <= 0) break; if(!p[i].dc) tmp = i; m -= (p[i].dc + 1);
					if(m < 0)
					{
						for(int j = i - 1; j >= 0; j--) if(!p[j].dc)
							{ans -= (p[tmp].og + p[j].og < p[i].og); break; }
						break;
					}
				}
			}
			cout << ans << endl;
		}
	}
	
	return 0;
}