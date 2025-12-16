#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 998244353;
long long c, T, n, m, a[N], f[105][205], w[N];//f[i][j]前i个花j元最多能获得？
long long l_f_p(long long a, long long b){
	long long res = 1;
	while(b){
		if (b & 1){
			res = res * a % mod;
		}
		a = a * a % mod;
		b >>= 1; 
	}
	return res;
}
struct candy{
	int a, w, pos;
	double xj;
}ca[N]; 
bool cmp(candy a, candy b){
	if (a.a * b.w == b.a * a.w){
		if (a.a == b.a){
			return a.pos < b.pos;
		}
		return a.a < b.a; 
	} 
	return a.a * b.w < b.a * a.w;
}
bool cmp2(candy a, candy b){
	return a.pos < b.pos;
}
bool check(){
	int flag = 1;
	for (int i = 2; i <= n; ++i){
		if (a[i] != a[i - 1]){
			return 0;
		}
	}
	return 1;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while(T--){
		memset(f, 0, sizeof(f));
		cin >> n >> m;
		for (int i = 1; i <= n; ++i){
			cin >> a[i];
		}
		if(m == 2 * n - 1 || check()){
			cout << l_f_p(2, n) << "\n";
		}
		else if (n <= 10){
			int ans = 0;
			for (int i = 0; i <= (1 << n) - 1; ++i){
				for (int j = 1; j <= n; ++j){
					ca[j].a = a[j];
					ca[j].pos = j;
					if (i & (1 << (j - 1))){
						w[j] = 2;
						ca[j].w = 2;
						ca[j].xj = a[j] * 1.0 / 2;
					}
					else{
						w[j] = 1;
						ca[j].w = 1;
						ca[j].xj = a[j];
					}
				}
				memset(f, 0, sizeof(f));
				long long r_m = 0, R_m = 0, mn = m;
				for (int j = 1; j <= n; ++j){
					for (int k = 0; k <= 2 * j; ++k){
						f[j][k] = f[j - 1][k]; 
						if (k >= w[j]){
							f[j][k] = max(f[j][k], f[j - 1][k - w[j]] + a[j]);
						}
					}
				}
				for (int j = 1; j <= m; ++j){
					r_m = max(r_m, f[n][j]);
				}
				sort(ca + 1, ca + n + 1, cmp);
				for (int j = n; j >= 1; --j){
					if (ca[j].w <= mn){
						mn -= ca[j].w;
						R_m += ca[j].a;
					}
				}
				if (r_m == R_m){
					++ans;
				}
			}
			cout << ans << "\n";
		}
		else{
			cout << l_f_p(2, n) << "\n";
		}
	}
	return 0;
}/* 
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/ 
