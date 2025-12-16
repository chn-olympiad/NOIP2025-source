#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define all(x) x.begin (), x.end ()
#define ott(i,l,r) for (int i = (l); i <= (r); i ++)
#define tto(i,l,r) for (int i = (r); i >= (l); i --)
mt19937 rd (random_device {}());
typedef long long ll;
const int N = 5500, mod = 998244353;
int n, m, ans;
int a[N], fac[N], caf[N], po2[N];
int b[N], id[N];
int st[N], top;
void dfs (int x) {
	if (x > n) {
		ott (i, 1, n) id[i] = i;
		sort (id + 1, id + 1 + n, [&] (int x, int y) {
			ll tx = 1ll * a[x] * b[y], ty = 1ll * a[y] * b[x];
			return tx ^ ty ? tx > ty : a[x] > a[y];
		});
		int t = m;
		ll val = -1;
		ott (i, 1, n) {
			int x = id[i];
			if (t >= b[x]) {
				// cout << a[x] << ' ' b[x] << '\n';
				if (b[x] == 1) st[++ top] = a[x];
				t -= b[x];
			}
			else if (!~val && b[x] == 2) val = a[x];
		}
		if (!t && top >= 2 && st[top] + st[top - 1] < val)
			-- ans;
		if (t == 1 && top >= 1 && st[top] < val) {
			-- ans;
		}	
		top = 0;
		return ;
	}
	b[x] = 1;
	dfs (x + 1);
	b[x] = 2;
	dfs (x + 1);
}
int C(int x, int y) {
	if (x < y || y < 0) return 0;
	return 1ll * fac[x] * caf[y] % mod * caf[x - y] % mod;
}

void sol () {
	cin >> n >> m;
	ott (i, 1, n) cin >> a[i];
	sort (a + 1, a + 1 + n);
	ans = 1;
	ott (i, 1, n) ans = 2ll * ans % mod;
	if (n <= 10) {
		dfs (1);
	}
	else {
		int l = n;
		tto (i, 1, n) {//the last NOT chosen 2
			// while (a[i] == a[i - 1]) -- i;
			while (a[l] * 2 > a[i]) -- l;//the  right
			// printf ("i = %d, l = %d\n", i, l);
			ott (j, 1, i - l - 1) {//must be in
				// printf ("[%d, %d] * [%d, %d]\n", i - l - 1, j, n - i, m - 1 - j);
				(ans += mod - 1ll * C(i - l - 1, j) * C(n - i, m - (n - i) - 1 - j) % mod) %= mod;
			}

		}	
	}
	cout << ans << '\n';
}
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	n = 5000;
	po2[0] = 1;
	ott (i, 1, n) po2[i] = 2ll * po2[i - 1] % mod;
	fac[0] = 1;
	ott (i, 1, n) fac[i] = 1ll * i * fac[i - 1] % mod;
	auto po = [&](int x, int y) {
		int ret = 1;
		while (y) {
			if (y & 1) ret = 1ll * x * ret % mod;
			y >>= 1;
			x = 1ll * x * x % mod;
		}
		return ret;
	};
	caf[n] = po (fac[n], mod - 2);
	tto (i, 1, n) caf[i - 1] = 1ll * i * caf[i] % mod;
	int T;
	cin >> T >> T;
	while (T --) sol ();
	return 0;
}