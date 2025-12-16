#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, mod = 998244353;
int C, T, n, m, A[N], c[N][N], pw2[N], id[N], w[N];
int calc(int m, int ct1, int ct2){
	if(m < ct1) return 0;
	m -= ct1;
	if(m > ct1 + ct2) return 0;
	return c[ct1 + ct2][m];
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	for(int i = pw2[0] = 1; i < N; i++) pw2[i] = pw2[i - 1] * 2 % mod;
	for(int i = 0; i < N; c[i++][0] = 1)
		for(int j = 1; j <= i; j++) c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> A[i];
		if(m == 1){ cout << pw2[n] << '\n'; continue;}
		sort(A + 1, A + n + 1, greater <int>());
		A[n + 1] = 0;
		for(int i = 1; i <= n; i++)
			for(int j = id[i - 1]; j <= n + 1; j++)
				if(A[j] < A[i] * 2){ id[i] = j - 1; break;}
		int ans = 0;
		for(int i = 1; i <= n; i++)
			for(int j = i + 1, now = n + 1; j <= n; j++){
				int c = A[i], a = A[j];
				if(a == c) continue;
				while(now && A[now - 1] + a < c) now--;
				if(2 * a <= c) break;
				int ct1 = id[j], ct2 = j - i - 1;
				(ans += pw2[n + 1 - now] * calc(m - 2, i - 1, ct2)) %= mod;
			}
		cout << (pw2[n] - ans + mod) % mod << '\n';
	}
	return 0;
}
