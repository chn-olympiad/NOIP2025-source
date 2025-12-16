#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N = 5005, mod = 998244353;
typedef long long ll;
typedef pair <int, int> pll;
int c, t;
int n, m, a[N];
ll mul[N], ml[N];
ll C(int n, int m){
	if(n < m) return 0;
	if(n == m) return 1;
	return mul[n] * ml[m] % mod * ml[n - m] % mod;
}
ll qpow(ll a, int b){
	ll res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
bool cmp(int x, int y){
	return x > y;
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	mul[0] = ml[0] = 1;
	for(int i = 1; i <= n; i++){
		mul[i] = mul[i - 1] * i % mod;
		ml[i] = qpow(mul[i], mod - 2);
	}
	sort(a + 1, a + n + 1, cmp);
	ll cnt = 0; a[n + 1] = 0;
	for(int i = 1; i <= n; i++){
		int l = i - 1, r = i;
		int p = i;
		while(p <= n && a[p] * 2 > a[i]) p++;
		r = p;
		for(int j = p; j <= n + 1; j++){
			while(r > i && a[r - 1] + a[j] < a[i]) r--;
			if(r == p) continue;
			cnt = (cnt + (C(p - 2, m - l - 1) - C(r - 2, m - l - 1) + mod) * qpow(2, max(0, n - j))) % mod;
		}
	}
	cout << (qpow(2, n) - cnt + mod) % mod << "\n";
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
