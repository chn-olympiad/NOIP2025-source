#include <bits/stdc++.h>
using namespace std;

const int N = 5e3 + 2;
const int mod = 998244353;

int c, T, n, m;
int a[N];
int frac[N], inv[N];

int qpow(int b, int p){
	int res = 1;
	for(; p; p >>= 1, b = 1ll * b * b % mod)  if(p & 1)  res = 1ll * res * b % mod;
	return res;
}

void init(){
	frac[0] = 1;
	for(int i = 1; i <= 5000; i ++)  frac[i] = frac[i - 1] * 1ll * i % mod;
	inv[5000] = qpow(5000, mod - 2);
	for(int i = 4999; i >= 0; i --)  inv[i] = inv[i + 1] * (i + 1ll) % mod;
}

int C(int n, int m){
	return frac[n] * 1ll * inv[m] % mod * inv[n - m] % mod;
}

namespace sub1{
// m = 2
	
const int N = 1e3 + 2;

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i ++)  cin >> a[i];
	sort(a + 1, a + n + 1, greater <int>());
	int ans = qpow(2, n - 1), pos = n + 1;
	for(int i = 2; i <= n; i ++){
		if((a[i] << 1) <= a[1]){
			pos = i;
//			cerr << pos << '\n';
			break;
		}
	}
	ans = (ans + qpow(2, n - pos + 1)) % mod;
	for(int i = 2; i < pos; i ++){
		for(int j = i + 1; j <= n; j ++){
			if(a[i] + a[j] >= a[1]){
				ans = (ans + qpow(2, n - j)) % mod;
			}
		}
	}
	cout << ans << '\n';
}
/*
7 1
3 2
1 3 5
*/	
}

namespace czy{
// ai > 5e8, = max num
const int N = 1e3 + 2;

int nxt[N];

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i ++)  cin >> a[i];
	sort(a + 1, a + n + 1, greater <int> ());
	int ans = 0;
	if(m >= n){
		for(int i = 0; i <= m - n; i ++){
			ans = (ans + C(n, i)) % mod;
		}
		cout << ans << '\n';
		return ;
	}
	int cur = 1;
	for(int i = 1; i <= n; i ++){
		if(a[i] * 2 < a[cur]){
			nxt[cur] = i;
			cur += 1;
		}
	}
	while(cur <= n)  nxt[cur ++] = n + 1;
	for(int i = 1; i <= m; i ++){
		if(nxt[i] - 1 <= m)  continue;
		ans = (ans + qpow(2, n - m - 1)) % mod;
	}
	cout << ans << '\n';
}

}

namespace bf{
// m = n * 2 - 2

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i ++)  cin >> a[i];
	int mn1 = 0, mn2 = 0;
	for(int i = 1; i <= n; i ++){	
		if(a[i] < a[mn1])  mn2 = mn1, mn1 = i;
		else if(a[i] < a[mn2])  mn2 = i;
	}
	if(a[mn1] != a[mn2] && (a[mn1] << 1) > a[mn2])
		cout << (qpow(2, n) + mod - 1) % mod << '\n';
	else
		cout << qpow(2, n) << '\n';
}

}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> T;
	init();
	if(c == 16 || c == 18)
		while(T --)  cout << qpow(2, n) << '\n';
	else if(c == 17)
		while(T --)  bf::solve();
	else if((7 <= c && c <= 9) || (14 <= c && c <= 15))
		while(T --)  sub1::solve();
	else
		while(T --)  czy::solve();
	
	return 0;
}