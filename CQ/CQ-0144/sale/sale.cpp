#include<bits/stdc++.h>
#define fi first
#define se second
#define int long long
#define pii pair<int, int>
#define viclear(x) vector<int>().swap(x)
#define mse(x, y) memset(x, y, sizeof x)
#define mcp(x, y) memcpy(x, y, sizeof x)
#define rep(x, l, r) for(int x = l; x <= r; x++)
#define drep(x, r, l) for(int x = r; x >= l; x--)
#define FASTIO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
using namespace std;

const int MAXN = 5e3 + 5, mod = 998244353;
int n, m, a[MAXN], num[MAXN][MAXN], whe[MAXN], XN[MAXN][MAXN], suf[MAXN], fac[MAXN], inv[MAXN], pw[MAXN * 2];

int qpow(int x, int y){
	int res = 1;
	while(y){
		if(y & 1) res = res * x % mod;
		x = x * x % mod, y >>= 1;
	}
	return res;
}

void init(){
	fac[0] = 1;
	rep(i, 1, MAXN - 1) fac[i] = fac[i - 1] * i % mod;
	inv[MAXN - 1] = qpow(fac[MAXN - 1], mod - 2);
	drep(i, MAXN - 2, 0) inv[i] = inv[i + 1] * (i + 1) % mod;
}

int C(int x, int y){
	if(x < y || y < 0) return 0;
	return fac[x] * inv[y] % mod * inv[x - y] % mod;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	FASTIO;
	init();
	int c, _;
	cin >> c >> _;
	pw[0] = 1;
	rep(i, 1, MAXN * 2 - 1) pw[i] = pw[i - 1] * 2 % mod;
	while(_--){
		cin >> n >> m;
		rep(i, 1, n) cin >> a[i];
		sort(a + 1, a + n + 1), reverse(a + 1, a + n + 1);
		a[n + 1] = 0;
		drep(i, n, 1) suf[i] = (a[i] == a[i + 1] ? suf[i + 1] + 1 : 0);
		int res = 0;
		rep(i, 1, n){
			int p = n + 1;
			if(i == n) whe[i] = n;
			rep(j, i + 1, n){
				if(a[j] <= a[i] / 2.0){
					whe[i] = j - 1;
					break;
				}
				if(j == n) whe[i] = n;
				while(p > 1 && a[p - 1] + a[j] < a[i]) p--;
				XN[i][j] = (pw[min(n - p + 1, n - j)] - 1 + mod) % mod;
			}
			rep(j, i + 1, whe[i]){
				rep(k, j, whe[i]) num[i][j] += C(k - i - 1, j - i - 1) * XN[i][k] % mod;
				num[i][j] %= mod;
			}
		}
		rep(i, 0, n - 1){
			rep(j, i + 1, n){
				int o = m - (j - 1 + i) - 1;
				res = (res + num[j][j + o] * C(j - 1, i) % mod) % mod;
				if(o > 0) res = (res + C(j - 1, i) * (C(whe[j] - j, o) - C(suf[j], o)) % mod) % mod;
			}
		}
		cout << (qpow(2, n) - res + mod) % mod << '\n';
		rep(i, 1, n) a[i] = whe[i] = suf[i] = 0;
		rep(i, 1, n) rep(j, i + 1, n) XN[i][j] = num[i][j] =  0;
	}
	return 0;
}
/*
0 1
5 5
348937018 765410894 382705447 394760285 382705447

AFOed
zhudajiaxinxiangshicheng 
*/
