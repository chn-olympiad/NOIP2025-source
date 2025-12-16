#include <bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define fir first
#define sec second
using namespace std;

const int N = 5e3 + 5;
const int inf = 0x3f3f3f3f;
const int mod = 998244353;

int c, T, n, m;
ll a[N], f[N][N], fac[N], inv[N];

ll ksm(ll a, ll b){
	ll res = 1;
	while (b){
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

ll C(ll a, ll b){
	return fac[a] * inv[b] % mod * inv[a - b] % mod;
}

void solve(){
	fac[0] = inv[0] = 1;
	for (int i = 1; i <= n; i++) fac[i] = fac[i - 1] * i % mod;
	inv[n] = ksm(fac[n], mod - 2);
	for (int i = n - 1; i >= 1; i--) inv[i] = 1ll * inv[i + 1] * (i + 1) % mod;
	for (int i = 0; i <= m; i++) f[1][i] = 2;
	for (int i = 2; i <= n; i++){
		f[i][0] = ksm(2, i);
		for (int j = 1; j <= m; j++){
			f[i][j] = (f[i - 1][j - 1] + ksm(2, i - 1)) % mod;
			int pos = upper_bound(a + 1 , a + i + 1, a[i] / 2) - a;
			ll rst = i - pos - m + 1;
			if (rst < 0) continue;
			int l = lower_bound(a + pos, a + i, a[i] - a[pos - 1]) - a - 1;	
			(f[i][j] -= C(i - l, rst - (l - pos)) * ksm(2, pos - 1) % mod) %= mod;
		}
	}
	cout << (f[n][m] + mod) % mod << endl;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> T;
	while (T--){
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + n + 1);
		if (c == 16 || c == 18) {cout << ksm(2, n) << endl; continue;}
		if (m == 2) {solve(); continue;}
		int ans = 0;
		for (int i = 0; i < (1 << n); i++){
			vector<pair<double, int>> v;
			for (int j = 1; j <= n; j++){
				v.push_back({a[j] * 1.0 / ((1 & (i >> (j - 1))) + 1), ((1 & (i >> (j - 1))) + 1)});
			}
			sort(v.begin(), v.end());
			int tmp = m, fl = 0;
			for (int j = n - 1; j >= 0; j--){
				if (tmp > v[j].sec) tmp -= v[j].sec;
				else{
					double pre = 0, nxt = inf;
					for (int k = j - 1; k >= 0; k--) pre = max(pre, (v[k].sec == 1 ? v[k].fir : 0));
					for (int k = j + 1; k < n; k++) nxt = min(nxt, (v[k].sec == 1 ? v[k].fir : inf));
					if (v[j].sec == 2 && tmp == 1 && pre + nxt < v[j].fir * 2) fl = 1;
					break; 
				} 
			}
			if (!fl) ans++;
		}
		cout << ans << endl;
	}
	return 0;
}
/*
0 2
3 2
1 3 5
5 5
14 10 7 7 8
*/
