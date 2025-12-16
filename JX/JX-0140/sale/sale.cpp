#include <bits/stdc++.h>
#define int long long
#define N 500025
#define PII pair <int, int>
using namespace std;
const int INF = 4e18;
const int mod = 998244353;

int c;

int qpow(int a, int b){
	int ans = 1;
	while(b){
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}

int fac[N], inv[N];
void prework(int n){
	fac[0] = 1;
	for(int i = 1; i <= n; i++)
		fac[i] = fac[i - 1] * i % mod;
	inv[n] = qpow(fac[n], mod - 2);
	for(int i = n - 1; i >= 0; i--)
		inv[i] = inv[i + 1] * (i + 1) % mod;
} 

int A(int n, int k){
	if(n < k || k < 0) return 0;
	return fac[n] * inv[n - k] % mod;
}

int C(int n, int k){
	if(n < k || k < 0) return 0;
	return fac[n] * inv[k] % mod * inv[n - k] % mod;
}

int n, m;
int w[N], f[N];

struct node{
	int w, v;
	bool operator < (const node &oth) const{
		if(w * oth.v == oth.w * v) return w > oth.w;
		return w * oth.v > oth.w * v;
	}
}a[N];

void solve(){
	cin >> n >> m;
	for(int i = 0; i < n; i++) cin >> w[i];
	sort(w, w + n);
	
	
	if(1 <= c && c <= 5){
		int ans = 0;
		for(int I = 0; I < (1ll << n); I++){
			for(int i = 0; i < n; i++){
				if(I >> i & 1) a[i].v = 2;
				else a[i].v = 1;
				a[i].w = w[i];
			}
			
			for(int i = 0; i <= m; i++) f[i] = -INF;
			f[0] = 0;
			for(int i = 0; i < n; i++)
				for(int j = m; j >= a[i].v; j--)
					f[j] = max(f[j], f[j - a[i].v] + a[i].w);
					
			sort(a, a + n);
			int tm = m, res = 0;
			for(int i = 0; i < n; i++)
				if(tm >= a[i].v) tm -= a[i].v, res += a[i].w;
			
			int ret = 0;
			for(int i = 0; i <= m; i++)
				ret = max(ret, f[i]);
				
			ans += (res == ret);
		}
		cout << ans << '\n';
		return ;
	}
	
	if(c == 16 || c == 18){
		cout << qpow(2, n) << '\n';
		return ;
	}
	
	if(c == 17){
		a[0].v = 1;
		for(int i = 1; i < n; i++) a[i].v = 2;
		for(int i = 0; i < n; i++) a[i].w = w[i];
		sort(a, a + n);
		bool flg = (a[n - 1].v != 1 && w[0] < a[n - 1].w);
		cout << qpow(2, n) - flg << '\n';
		return ;
	}
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	prework(N - 2);
	int T = 1;
	cin >> c >> T;
	while(T--)
		solve();
	return 0;
}
