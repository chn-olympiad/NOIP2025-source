/*
9:15 begin

9:23 i have no idea , what should i do !

10:03  =2 OK
*/
#include <bits/stdc++.h>
#define ll long long
#define int ll
#define mnk(i, A, B) for(int i = A; i <= B; i ++)
using namespace std;

const int N = 5005;
const int MOD = 998244353;

ll n, a[N], m;
ll fac[N], iv[N];
ll Quick(ll a, ll b) {
	if(b < 0) return 0;
	ll res = 1;
	while(b) {
		if(b & 1) res = res * a % MOD;
		a = a * a % MOD, b >>= 1;
	}
	return res;
}

int vis[N], sx[N];
ll dp[N][N], sum;
bool cmp(int i, int j) { return a[i] * vis[j] == a[j] * vis[i] ? a[i] == a[j] ? i < j : a[i] > a[j] : a[i] * vis[j] > a[j] * vis[i]; }
void Sol() {
	mnk(i, 1, n) sx[i] = i;
	sort(sx + 1, sx + n + 1, cmp);
	ll w = m, Sum1 = 0;
	mnk(j, 1, n) {
		int i = sx[j];
		if(w >= vis[i]) w -= vis[i], Sum1 += a[i];
	}
	w = 0;
	mnk(i, 1, n) {
		mnk(j, 1, m) {
			dp[i][j] = dp[i - 1][j];
			if(j < vis[i]) continue;
			dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - vis[i]] + a[i]);
			w = max(dp[i][j], w);
		}
	}
	if(w == Sum1) sum ++;
}
ll C(int n, int m) { return fac[n] * iv[m] % MOD * iv[n - m] % MOD; } 
namespace SOLVE {
	void SOL() {
		sum = 0;
		mnk(i, 2, n) {
			mnk(j, 1, i - 1) if(a[j] != a[i]) { // on the left, j have bought
				ll w = m - j - 1;
				if((n - i) * 2 < w) continue;
				ll s2 = w - (n - i);
				sum = (sum + C(i - 1, j) * C(n - i, s2) % MOD) % MOD;
			}
		}
		sum = (Quick(2, n) - sum + MOD) % MOD;
		cout << sum << '\n';
	}
};

void solve() {
	sum = 0;
	cin >> n >> m;
	mnk(i, 1, n) cin >> a[i];
	if(m == 2 * n - 1) return cout << 0 << '\n', void();
	sort(a + 1, a + n + 1);
	if(n <= 10) {
		for(int i = 0; i < (1 << n); i ++) {
			mnk(j, 1, n) vis[j] = ( (i >> (j - 1)) & 1 ) + 1;
			Sol();
		}
		cout << sum << '\n';
		return;
	}
	sum = 0;
	int l = 0;
	if(a[1] == a[n]) return cout << Quick(2, n) << '\n', void();
	if(a[1] >= 5e8) return SOLVE::SOL();
	mnk(i, 1, n - 1) {
		if(a[i] * 2 <= a[n]) continue;
		l = 0;
		while(a[i] + a[l + 1] < a[n]) l ++;
	    sum = (sum + Quick(2, l)) % MOD;
	}
	sum = (Quick(2, n) + MOD - sum) % MOD;
	cout << sum << '\n';
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t = 5000; cin >> c >> t; 
    fac[0] = 1, iv[0] = 1;
    mnk(i, 1, N - 1) fac[i] = fac[i - 1] * i % MOD, iv[i] = Quick(fac[i], MOD - 2);
	while(t --) solve();
    return 0;
}
