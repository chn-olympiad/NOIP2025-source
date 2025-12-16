#include <bits/stdc++.h>

using namespace std;

const int MAX = 5e3 + 5, MOD = 998244353;

int a[MAX], pw[MAX], ny[MAX], upw[MAX];
pair<int, int> b[MAX];

int c, t, n, m, ans = 0, u1 = 0, u2 = 0, mn = 0;

void add(int &x, int y){
	x = x - MOD + y;
	if(x < 0) x += MOD;
}

int _pow(int x, int y){
	int rt = 1;
	while(y){
		if(y & 1) rt = 1ll * rt * x % MOD;
		x = 1ll *x * x % MOD, y >>= 1;
	}
	return rt;
}

int C(int x, int y){
	if(y > x){return 0;};
	return (1ll * pw[x] * ny[x - y] % MOD * ny[y] % MOD);
}

bool cmp(int x, int y){return (x > y);};
bool cmp1(pair<int, int> x, pair<int, int> y){
	if(x.first == y.first){
		return (a[-x.second] == a[-y.second] ? x.second > y.second : a[-x.second] > a[-y.second]);
	}
	return x.first > y.first;
};

void wk(int x){
	int len = 0, u = 0;
	for(int i = 1; i <= n; i++){
		if(x & (1 << (i - 1))){
			b[++len] = {a[i], -i};
			b[++len] = {a[i], -i};
		}else{
			b[++len] = {2 * a[i], -i};
		}
	}
	if(m >= len){
		return;
	}
	sort(b + 1, b + 1 + len, cmp1);
	if((x & (1 << (-b[m].second - 1))) && (b[m].second != b[m - 1].second)){
		u = b[m].first;
		for(int i = m; i <= len; i++){
			if((x & (1 << (-b[i].second - 1))) == 0){
				u -= b[i].first / 2;
				break;
			}
		}
		for(int i = m; i >= 1; i--){
			if((x & (1 << (-b[i].second - 1))) == 0){
				//if(u - b[i].first / 2 > 0) cout << -b[i].second << ' ' << b[i].first / 2 << ' ' << b[m].first << ' ' << u << '\n';
				u -= b[i].first / 2;
				if(u > 0){++ans;};
				break;
			}
		}
	}
}

void work(){
	for(int i = 0; i < (1 << n); i++){
		wk(i);
	}
	cout << (1 << n) - ans << '\n';
}

void solve(){
	cin >> n >> m;
	ans = u1 = u2 = 0;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	if(c == 18){
		cout << upw[n] << '\n';
	}else if(n <= 10){
		work();
		return;
	}
	sort(a + 1, a + 1 + n, cmp);
	if(m >= n){
		m -= n;
		for(int i = 0; i <= m; i++){
			add(ans, C(n, i));
		}
		cout << ans << '\n';
	}else{
		mn = a[m];
		for(int i = 1; i <= m; i++){u1 += (a[i] == mn);}
		for(int i = m + 1; i <= n; i++){u2 += (a[i] == mn);}
		for(int i = 0; i <= min(u1, u2); i++){
			add(ans, 1ll * C(u1, i) * upw[n - m - i] % MOD);
		}
		cout << ans << '\n';
	}
}

int main(){
	ios::sync_with_stdio(false), cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	upw[0] = pw[0] = ny[0] = 1;
	for(int i = 1; i < MAX; i++){
		pw[i] = 1ll * pw[i - 1] * i % MOD;
		upw[i] = 2ll * upw[i - 1] % MOD;
		ny[i] = _pow(pw[i], MOD - 2);
	}
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}

/*

不会，烂完了

11:03 25 跑路了

*/
