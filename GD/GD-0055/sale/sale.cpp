#include<bits/stdc++.h>
using namespace std;
const int N = 10005, MOD = 998244353;
int n, m, a[N];
long long C[N][N], pw[N], g[N];
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int Ct, Cases;
	cin >> Ct >> Cases;
	pw[0] = C[0][0] = 1;
	for(int i = 1; i <= 10000; i++){
		C[i][0] = 1, pw[i] = pw[i - 1] * 2 % MOD;
		for(int j = 1; j <= i; j++){
			C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
			if(C[i][j] >= MOD)
				C[i][j] -= MOD;
		}
	}
	while(Cases--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		sort(a + 1, a + n + 1, [](int x, int y){return x > y;});
		long long ans = 0;
		for(int i = 1, l = 1; i <= n; i++){
			while(a[l] >= 2 * a[i])
				l++;
			if(l == i)
				continue;
//			if(i == n)
//				cout << l << "\n";
			for(int j = i + 1, r = l; j <= n; j++){
//				if(i == 2 && j == 3)
//					cout << "fs\n";
				while(a[r] > a[i] + a[j])
					r++;
				int k = l + 1 + i - r;
				if(k > m || k + l - 1 <= m)
					continue;
				ans = (ans + C[l - 1][m - k] * pw[n - j]) % MOD;
			}
//			g[0] = C[l - 1][0], g[1] = C[l - 1][1];
//			for(int i = 2; i <= l - 1; i++)
//				g[i] = (g[i - 2] + C[l - 1][i]) % MOD;
//			for(int i = l; i <= m; i++)
//				g[i] = g[i - 2]; 	
			for(int j = 1, k = i - 2; j <= i - l; j++, k--){	
//				cout << i << " " << ans << "\n";
//				cout <<  1ll * pw[j - 1] * C[i - j - 1][m - 2 - k] << "\n"; 
				if(a[i - j] > a[i] && m - 2 - k >= 0)
					ans = (ans + 1ll * C[l + j - 1][m - 2 - k]) % MOD;
//				if(i == 3)
//					cout << ans << "\n";
			}
		}
		cout << (pw[n] - ans + MOD) % MOD << "\n";
	} 
	return 0;
}
