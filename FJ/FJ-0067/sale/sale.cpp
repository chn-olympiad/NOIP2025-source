#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define N 5005
il int rd(){
	int s = 0, w = 1;
	char ch = getchar();
	for (; ch < '0' || ch > '9'; ch = getchar()) if (ch == '-') w = -1;
	for (; ch >= '0' && ch <= '9'; ch = getchar()) s = ((s << 3) + (s << 1) + ch - 48);
	return s * w;
}
const int P = 998244353;
il int ksm(int x, int r){
	int ans = 1;
	for (; r; x = 1ll * x * x % P, r >>= 1) if (r & 1) ans = 1ll * ans * x % P;
	return ans;
}
int cid, ans, n, m, a[N], C[N][N], pw[N];
signed Main(){
	n = rd(), m = rd(), ans = 0;
	for (int i = 1; i <= n; i++) a[i] = rd();
	sort (a + 1, a + n + 1);
	for (int j = 1; j <= n; j++) for (int i = -1, k = j + 1; k <= n; k++) if (a[j] + a[j] > a[k]){
		while (i < n && a[i + 1] + a[j] < a[k]) i++;
		int cst = m - 2 - n + k;
		if (i < 0 || cst < 0 || cst > n - j - 1) continue;
		ans = (ans + 1ll * pw[i] * C[n - j - 1][cst] % P) % P;
	}
	ans = (ksm(2, n) - ans + P) % P;
	printf ("%d\n", ans);
	return 0;
}
signed main(){
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
//	return system("fc sale.out sale11.ans"), 0;
	pw[0] = C[0][0] = 1;
	for (int i = 1; i <= 5000; i++){
		C[i][0] = 1, pw[i] = 2ll * pw[i - 1] % P;
		for (int j = 1; j <= i; j++) C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % P;
	}
	cid = rd(); for (int T = rd(); T--;) Main();
	return 0;
}
/*
0 1
5 5
4 4 5 6 8

*/
