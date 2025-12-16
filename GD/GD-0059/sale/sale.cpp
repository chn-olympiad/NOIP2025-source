#include <bits/stdc++.h>
#define pb push_back
using namespace std;
typedef long long ll;
const int N = 5e3 + 7, mo = 998244353;
int i, j, k, l, r, m, n, a[N], b[N], c[N], fac[N], inv[N], pw[N];
int C(int n, int m) {return n < m || n < 0 || m < 0 ? 0 : 1ll * fac[n] * inv[m] % mo * inv[n-m] % mo;}
void solve2()
{
	scanf("%d %d", &n, &m);
	for (i=1; i<=n; i++) scanf("%d", &a[i]);
	sort(a+1, a+n+1), reverse(a+1, a+n+1);
	for (i=1; i<=n; i++) b[i] = i;
	int cnt = 0;
	for (i=0; i<1<<n; i++)
	{
		for (j=0; j<n; j++) c[j+1] = i >> j & 1 ? 1 : 2;
		sort(b+1, b+n+1, [](int i, int j){return a[i]*c[j] == a[j]*c[i] ? a[i] > a[j] : a[i]*c[j] > a[j]*c[i];});
		int mt = m; ll ans = 0;
		for (j=1; j<=n; j++) if (mt >= c[b[j]]) ans += a[b[j]], mt -= c[b[j]];
		vector <int> g[3];
		for (j=1; j<=n; j++) g[c[j]-1].pb(j);
		for (j=0; j<=g[1].size()&&m>=j*2; j++)
		{
			ll res = 0;
			for (k=0; k<j; k++) res += a[g[1][k]];
			for (k=0; k<m-j*2&&k<g[0].size(); k++) res += a[g[0][k]];
			if (res > ans)
			{
//				printf(" %d %lld %lld\n", j, res, ans);
//				for (j=1; j<=n; j++) printf(" %d %d\n", c[j], a[j]);
//				puts("");
//				exit(0);
				cnt++;
				break;
			}
		} 
	}
	printf("%d\n", (1<<n)-cnt);
}
void solve()
{
	scanf("%d %d", &n, &m);
	for (i=1; i<=n; i++) scanf("%d", &a[i]);
	sort(a+1, a+n+1), reverse(a+1, a+n+1);
	for (i=1; i<=n+1; i++) c[i] = a[i] == a[i-1] ? c[i-1] + 1 : 0; 
	int ans = 0;
	for (l=i=1; i<=n; i++)
	{
		while (l < n && a[l] >= 2*a[i]) l++;
		r = l - 1;
		for (j=i+1; j<=n+1; j++)
		{
			if (a[j] == a[i]) continue;
			while (r < n && a[r+1] > a[i]+a[j]) r++;
			int res = 0, x, y, yy, z;
			x = l - 1, y = i - l, yy = i - r - 1;
			z = m - x - y - (j > n ? 1 : 2);
			for (int w=max(-z, 1); w<=y&&w+z<=x; w++)
			{
				res = (res + 1ll * (C(y, w) + mo - C(yy, w)) % mo * C(x, w+z) % mo) % mo;
			}
			ans = (ans + 1ll * res * (j < n ? pw[n-j] : 1) % mo);
		}
	}
	printf("%d\n", (pw[n]-ans+mo)%mo);
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (pw[0]=i=1; i<N; i++) pw[i] = 2ll * pw[i-1] % mo;
	fac[0] = inv[0] = inv[1] = 1;
	for (i=1; i<N; i++) fac[i] = 1ll * fac[i-1] * i % mo;
	for (i=2; i<N; i++) inv[i] = 1ll * inv[mo%i] * (mo - mo/i) % mo;
	for (i=2; i<N; i++) inv[i] = 1ll * inv[i-1] * inv[i] % mo;
	int T, cid; scanf("%d %d", &cid, &T);
	while (T--) solve2();
}
