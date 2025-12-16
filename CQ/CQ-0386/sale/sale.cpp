#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
ll a[N],w[N],dp[305][605],n,m;
ll ans;
struct node{
	ll a,w;
	int id;
}b[N];
bool cmp(node x,node y) {
	if(x.a * y.w == y.a * x.w) {
		if(x.a == y.a) return x.id < y.id;
		return x.a > y.a;
	}
	return x.a * y.w > y.a * x.w;
}
ll calc1() {//–‘º€±»≈≈–Ú
	for(int i = 1;i <= n;i++) {
		b[i] = {a[i],w[i],i};	
	}
	sort(b + 1,b + n + 1,cmp);
	ll res = 0,k = m;
	for(int i = 1;i <= n;i++) {
//		cout << b[i].w << ',' << b[i].a << endl;
		if(k >= b[i].w) {
			k -= b[i].w;
			res += b[i].a;
		}
	}
//	cout << res << endl;
	return res;
}
ll calc2() {
	for(int i = 1;i <= m;i++) {
		for(int j = 1;j <= n;j++) {
			dp[i][j] = 0;
		}
	}
	for(int i = 1;i <= n;i++) {
		for(int j = 1;j <= m;j++) {
			if(w[i] <= j) dp[i][j] = max(dp[i - 1][j],dp[i - 1][j - w[i]] + a[i]);
			else dp[i][j] = max(dp[i][j - 1],dp[i - 1][j]);
//			cout << dp[i][j] << ' ';
		}
//		cout << endl;
	}
	return dp[n][m];
}
void dfs(int x) {
//	cout << x << endl;
//	for(int i = 1;i <= x;i++) cout << w[i] << ' ';
//	cout << endl;
	if(x == n + 1) {
		if(calc1() == calc2()) {
			ans++;
		}
		return ;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}
const int mod = 998244353;
ll qpow(ll x,ll y) {
	ll ans = 1;
	while(y) {
		if(y & 1) ans = (ans * x) % mod;
		x = (x * x) % mod;
		y >>= 1;
	}
	return ans;
}
ll fac[N],inv[N];
void init() {
	fac[0] = 1;
	for(int i = 1;i < N;i++) fac[i] = (i * fac[i - 1]) % mod;
	inv[N - 1] = qpow(fac[N - 1],mod - 2);
	for(int i = N - 2;i >= 0;i--) inv[i] = (i + 1) * inv[i + 1] % mod;
	inv[0] = 1;
}
ll C(ll x,ll y) {
	if(x > y) return 0;
	return fac[y] % mod * inv[x] % mod * inv[y - x] % mod;
}
int main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		ans = 0;
		for(int i = 1;i <= n;i++) {
			cin >> a[i];
		}
		if(c <= 6) {
			dfs(1);
			cout << ans << endl;
			continue ;
		}
		if(c == 18 || c == 16) {
			cout << qpow(2,n) << endl;
			continue;
		}
		if(c == 17) {
			sort(a + 1,a + n + 1);
			ll ans = qpow(2,n) % mod;
			for(int i = n;i >= 1;i--) {
				int res = upper_bound(a + 1,a + i + 1,a[i] / 2) - a;
				int x = i - res;
				ans = (ans - x + mod) % mod;
			}	
			cout << ans << endl;
			continue;		
		}
		sort(a + 1,a + n + 1);
		ll ans = qpow(2,n) % mod;
		for(int i = n;i >= 1;i--) {
			int res = upper_bound(a + 1,a + i + 1,a[i] / 2) - a;
			int x = i - res;
			ans = (ans - C(m - 2,n - i) * qpow(2,res - 1) * x + mod) % mod;
		}
		cout << ans << endl;
	}
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
0 1
5 5
483903342 335678433 241951671 241951671 251607302
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/
