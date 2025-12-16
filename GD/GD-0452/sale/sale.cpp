#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define debug(x) cerr << #x << ": " << x << "\n"
#define int long long
using namespace std;
const int mod = 998244353;
int n, m, a[5007], jc[5007], ny[5007];
pii b[5007];
int qp(int a, int b){
	int ans = 1;
	while(b){
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
void init(){
	jc[0] = 1;
	for(int i = 1;i <= n;i++) jc[i] = jc[i - 1] * i % mod;
	ny[n] = qp(jc[n], mod - 2);
	for(int i = n - 1;i >= 0;i--) ny[i] = ny[i + 1] * (i + 1) % mod;
	ny[1] = 1;
}
int C(int n, int m){
	return jc[n] * ny[m] % mod * ny[n - m] % mod;
}
int A(int n, int m){
	return jc[n] * ny[m] % mod;
}
vector<int> g;
void solve2(){
	init();
	int x = m - n + 1;
	x = max(x, 1ll);
	cout << (qp(2, n) % mod - A(n - 1, x) + mod) % mod << "\n";
}
void solve(){
	cin >> n >> m;
	bool flg = 1, flg2 = 1;
	for(int i = 1;i <= n;i++){
		cin >> a[i], a[i] *= 2;
		if(a[i] != a[i - 1]) flg = 0;
		if(a[i] <= (int)5e8) flg2 = 0;
	}
	flg2 = 1;
	if(flg){
		cout << 0;
		return;
	}
	if(flg2){
		solve2();
		return;
	}
	sort(a + 1, a + 1 + n, greater<int>());
	int ans = 0;
	for(int k = 0;k < (1 << n);k++){
		for(int i = 1;i <= n;i++)
			if(k & (1 << (i - 1))) b[i] = {a[i] / 2, 1};
			else b[i] = {a[i], 0};
		sort(b + 1, b + 1 + n, greater<pii>());
		int get = 0, rest = m;
		for(int i = 1;i <= n;i++){
			if(b[i].se){
				if(rest >= 2){
					rest -= 2;
					get += b[i].fi * 2;
				}
			}else if(rest >= 1){
				rest--;
				get += b[i].fi;
			}
		}
		int f[50][1000];
		memset(f[0], 0, sizeof f[0]);
		for(int i = 1;i <= n;i++){
			for(int j = 0;j <= m;j++){
				f[i][j] = f[i - 1][j];
				if(k & (1 << (i - 1))){
					if(j >= 2) f[i][j] = max(f[i][j], f[i - 1][j - 2] + a[i]);
				}else if(j >= 1){
					f[i][j] = max(f[i][j], f[i - 1][j - 1] + a[i]);
				}
			}
		}
		for(int j = 0;j <= m;j++){
			if(get < f[n][j]){
				ans++;
				break;
			}
		}
	}
	cout << (qp(2, n) - ans + mod) % mod << "\n";
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--) solve();
}
